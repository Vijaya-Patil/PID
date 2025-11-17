// sensor_read.cpp
// #START_SENSOR
#include <random>

// simple mocked barometer read function
double readBarometer() {
    static std::default_random_engine eng(42);
    static std::normal_distribution<double> dist(0.0, 0.05); // noise ~ 5cm
    double altitude = 10.0 + dist(eng); // pretend it's around 10m
    return altitude;
}
// #END_SENSOR
