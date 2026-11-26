package YQH.cache

import chisel3._
import chisel3.util._

import YQH.utils.SRAMTemplate

class L1BankedDataReadReq(implicit p: DCacheParameters) extends DCacheBundle {
  val way_en = Bits(nways.W)
  val addr = Bits(p.PAddrBits.W)
}

class L1BankedDataReadReqWithMask(implicit p: DCacheParameters) extends DCacheBundle {
  // 单 way 阵列按此 one-hot 选路；全 way 阵列不按它限制读口。
  val way_en = Bits(nways.W)
  // addr(13, 6) 必须是 VIPT 的 set，也就是 vaddr 的 index，不能换成丢掉别名的 paddr。
  val addr = Bits(PAddrBits.W)
  val addr_dup = Bits(PAddrBits.W)
  val bankMask = Bits(DCacheBanks.W)
  val kill = Bool()
  val lqIdx = new LqPtr
}

// 一个 bank 的 4 路数据。Load 响应里第 0 拍是低 bank，第 1 拍是 128 bit 的高 bank。
class L1BankedDataReadResult(implicit p: DCacheParameters) extends DCacheBundle {
  val data = Vec(nways, UInt(DCacheWordBits.W))
}

class DataLineReadReq(implicit p: DCacheParameters) extends DCacheBundle {
  val addr = UInt(PAddrBits.W)
  val wayEn = UInt(nways.W)
  val bankMask = UInt(DCacheBanks.W)
}

class DataLineReadResp(implicit p: DCacheParameters) extends DCacheBundle {
  val bankMask = UInt(DCacheBanks.W)
  val data = Vec(DCacheBanks, Vec(nways, UInt(DCacheWordBits.W)))
}

class DataWriteReq(implicit p: DCacheParameters) extends DCacheBundle {
  val addr = UInt(PAddrBits.W)
  val wayEn = UInt(nways.W)
  val bankMask = UInt(DCacheBanks.W)
  val data = Vec(DCacheBanks, UInt(DCacheWordBits.W))
}

abstract class AbstractBankedDataArray(splitWays: Boolean)(implicit p: DCacheParameters) extends DCacheModule {
  val nLoad = loadPipelineWidth

  val io = IO(new Bundle {
    val load = Vec(nLoad, Flipped(DecoupledIO(new L1BankedDataReadReqWithMask)))
    // 同拍不能读时拉高。调用方应 replay，不要干等 ready。
    val bankConflict = Output(Vec(nLoad, Bool()))
    val bankConflictSlow = Output(Vec(nLoad, Bool()))
    val disable_ld_fast_wakeup = Output(Vec(nLoad, Bool()))
    // (load)(bank拍)。下一拍有效，前提是上一拍 fire 且没有 conflict。
    val loadResp = Output(Vec(nLoad, Vec(2, new L1BankedDataReadResult)))
    val loadRespValid = Output(Vec(nLoad, Bool()))

    val line = Flipped(DecoupledIO(new DataLineReadReq))
    val lineResp = ValidIO(new DataLineReadResp)

    val write = Flipped(DecoupledIO(new DataWriteReq))
  })

  val loadGo = Wire(Vec(nLoad, Bool()))
  val loadIdx = Wire(Vec(nLoad, UInt(idxBits.W)))
  val loadMask = Wire(Vec(nLoad, UInt(DCacheBanks.W)))
  val loadBank0 = Wire(Vec(nLoad, UInt(DCacheBankBits.W)))
  for (i <- 0 until nLoad) {
    loadGo(i) := io.load(i).valid && !io.load(i).bits.kill
    loadIdx(i) := get_idx(io.load(i).bits.addr)
    loadMask(i) := io.load(i).bits.bankMask
    loadBank0(i) := addr_to_dcache_bank(io.load(i).bits.addr)
  }

  val writeMask = Mux(io.write.valid, io.write.bits.bankMask, 0.U)
  val lineIdx = get_idx(io.line.bits.addr)
  val lineMask = Mux(io.line.valid, io.line.bits.bankMask, 0.U)

  def overlap(a: UInt, b: UInt): Bool = (a & b) =/= 0.U
  private def shareWay(a: UInt, b: UInt): Bool = if (splitWays) overlap(a, b) else true.B
  private val loadWays = io.load.map(_.bits.way_en)

  val writeBlock = Wire(Vec(nLoad, Bool()))
  val lineBlock = Wire(Vec(nLoad, Bool()))
  val loadBlock = Wire(Vec(nLoad, Bool()))
  for (i <- 0 until nLoad) {
    writeBlock(i) := loadGo(i) && overlap(loadMask(i), writeMask) && shareWay(loadWays(i), io.write.bits.wayEn)
    lineBlock(i) := loadGo(i) && overlap(loadMask(i), lineMask) && loadIdx(i) =/= lineIdx &&
      shareWay(loadWays(i), io.line.bits.wayEn)
  }

  // 同一 SRAM 读同一 set 可以共享；不同 set 才仲裁，年龄相同则端口 0 留下。
  val both = loadGo(0) && loadGo(1) && overlap(loadMask(0), loadMask(1)) &&
    shareWay(loadWays(0), loadWays(1)) && loadIdx(0) =/= loadIdx(1)
  val port1Older = io.load(1).bits.lqIdx.isOlderThan(io.load(0).bits.lqIdx)
  loadBlock(0) := both && port1Older
  loadBlock(1) := both && !port1Older

  val conflict = Wire(Vec(nLoad, Bool()))
  for (i <- 0 until nLoad) {
    val kill = io.load(i).bits.kill
    // 写、整行读、另一条 load 都算冲突。Load 看到 conflict 就 replay。
    conflict(i) := loadGo(i) && (writeBlock(i) || lineBlock(i) || loadBlock(i))
    io.bankConflict(i) := conflict(i)
    io.disable_ld_fast_wakeup(i) := conflict(i)
    io.load(i).ready := kill || !conflict(i)
  }
  io.bankConflictSlow := RegNext(io.bankConflict)

  io.write.ready := true.B
  io.line.ready := !(overlap(io.line.bits.bankMask, writeMask) && shareWay(io.line.bits.wayEn, io.write.bits.wayEn))

  val writeIdx = get_idx(io.write.bits.addr)
  // None: bank 共用地址口。Some(w): 只有选中 w 的请求能驱动此 SRAM 的地址口。
  protected def connectPort(sram: SRAMTemplate[UInt], b: Int, way: Option[Int]): Unit = {
    def selected(mask: UInt): Bool = way.map(w => mask(w)).getOrElse(true.B)
    val writeThis = io.write.valid && io.write.bits.bankMask(b) && selected(io.write.bits.wayEn)
    val lineThis = io.line.fire && io.line.bits.bankMask(b) && selected(io.line.bits.wayEn)
    val loadThis = io.load.zipWithIndex.map { case (port, i) =>
      port.fire && !port.bits.kill && loadMask(i)(b) && selected(loadWays(i))
    }
    sram.io.w.en := writeThis
    sram.io.w.addr := writeIdx
    sram.io.r.en := !writeThis && (lineThis || loadThis.reduce(_ || _))
    sram.io.r.addr := Mux(lineThis, lineIdx, Mux(loadThis(0), loadIdx(0), loadIdx(1)))
  }

  // 响应保持原来的 way 槽位；单 way 模式只有请求选中的槽位可用。
  protected val readData = Wire(Vec(DCacheBanks, Vec(nways, UInt(DCacheWordBits.W))))
  for (i <- 0 until nLoad) {
    val issue = io.load(i).fire && !io.load(i).bits.kill && !conflict(i)
    val bank0 = RegEnable(loadBank0(i), issue)
    val is128 = RegEnable(PopCount(loadMask(i)) > 1.U, issue)
    io.loadRespValid(i) := RegNext(issue, false.B)
    io.loadResp(i)(0).data := readData(bank0)
    io.loadResp(i)(1).data := readData(bank0 + 1.U)
    when(!is128) {
      io.loadResp(i)(1).data.foreach(_ := 0.U)
    }
  }

  val lineIssue = io.line.fire
  io.lineResp.valid := RegNext(lineIssue, false.B)
  io.lineResp.bits.bankMask := RegEnable(io.line.bits.bankMask, lineIssue)
  io.lineResp.bits.data := readData

  assert(!io.write.valid || PopCount(io.write.bits.wayEn) <= 1.U,
    "data write must select at most one way")
  for (i <- 0 until nLoad) {
    val is128 = io.load(i).valid && PopCount(io.load(i).bits.bankMask) > 1.U
    assert(!is128 || loadBank0(i) =/= (DCacheBanks - 1).U,
      "128-bit data read must not cross a cache line")
  }
  if (splitWays) {
    for (i <- 0 until nLoad) {
      assert(!loadGo(i) || PopCount(loadWays(i)) === 1.U, "single-way load must select one way")
    }
    assert(!io.line.valid || PopCount(io.line.bits.wayEn) === 1.U, "single-way line read must select one way")
  }
}

// 每个 bank 一个宽 SRAM：读一个 set 得到四路，写按 way 屏蔽。
class BankedDataArray(implicit p: DCacheParameters) extends AbstractBankedDataArray(false) {
  for (b <- 0 until DCacheBanks) {
    val sram = Module(new SRAMTemplate(UInt(DCacheWordBits.W), nsets, nways, useBitmask = true))
    sram.suggestName(s"dataBank_$b")
    connectPort(sram, b, None)
    for (w <- 0 until nways) {
      sram.io.w.data(w) := io.write.bits.data(b)
      sram.io.w.mask.get(w) := io.write.bits.wayEn(w)
    }
    readData(b) := sram.io.r.data
  }
}

// 每个 (bank, way) 独立寻址；同 bank 的不同 way 可以同拍访问不同 set。
class SramedDataArray(implicit p: DCacheParameters) extends AbstractBankedDataArray(true) {
  for (b <- 0 until DCacheBanks; w <- 0 until nways) {
    val sram = Module(new SRAMTemplate(UInt(DCacheWordBits.W), nsets, way = 1))
    sram.suggestName(s"dataBank_${b}_way_$w")
    connectPort(sram, b, Some(w))
    sram.io.w.data(0) := io.write.bits.data(b)
    readData(b)(w) := sram.io.r.data(0)
  }
}
