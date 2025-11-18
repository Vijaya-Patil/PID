// unit_test_pid.cpp
#start
#include <cassert>
#include "pid_controller.cpp"

int main() {
    PID pid(2.0, 0.0, 0.0, 0.1);
    double out1 = pid.compute(10.0, 9.0); // error=1
    double out2 = pid.compute(10.0, 9.5); // error=0.5
    // With only P=2.0, expect out1 > out2
    assert(out1 > out2);
    return 0;
}
#start
