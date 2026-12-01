#pragma once

class Vtop;

namespace yqh::regress::tests {
struct CycleRequests;

// 每个请求只驱动指定的一拍。调用方负责时钟和 eval()。
void drive_requests(Vtop& dut, const CycleRequests& requests);
}
