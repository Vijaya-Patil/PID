// main.cpp
#include <iostream>
#include <thread>
#include "pid_controller.cpp"
#include "sensor_read.cpp"

int main() {
    PID pid(1.0, 0.1, 0.05, 0.05); // kp, ki, kd, dt=50ms
    double setpoint = 10.0; // desired altitude
    for (int i = 0; i < 20; ++i) {
        double measured = readBarometer();
        double control = pid.compute(setpoint, measured);
        std::cout << "Measured: " << measured << " Control: " << control << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }
    return 0;
}
