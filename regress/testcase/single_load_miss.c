#include "stdio.h"
// #include "cpu_operation.h"
void test_single_load_miss() {
    program.at_cycle(0).load(pipe0, loadA);
}