// pid_controller.cpp
// #START_PID
#include <cmath>

class PID {
public:
    PID(double kp, double ki, double kd, double dt)
      : kp(kp), ki(ki), kd(kd), dt(dt), prev_error(0.0), integral(0.0) {}

    double compute(double setpoint, double measured) {
        double error = setpoint - measured;
        integral += error * dt;
        double derivative = (error - prev_error) / dt;
        prev_error = error;
        return kp * error + ki * integral + kd * derivative;
    }

    void reset() { prev_error = 0.0; integral = 0.0; }

private:

#include <cmath>
    double kp, ki, kd, dt;
    double prev_error;
    double integral;
};
// #END_PID
