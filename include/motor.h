#pragma once

#include <Arduino.h>

//motor  identification
enum class MotorID: uint8_t {
    FRONT_LEFT,
    FRONT_RIGHT,
    REAR_LEFT,
    REAR_RIGHT
};

//motor harwardware configuration
struct MotorHardwareConfig {
    uint8_t in1Pin;
    uint8_t in2Pin;
    uint8_t pwmPin;
    bool inverted; // true if the motor direction is inverted so motor commands need to be reversed

};

//motor functions
bool initializeMotors();

void enableMotors();
void disableMotors();

bool areMotorsEnabled();

void setMotorSpeed(MotorID motor, uint8_t speed);

void stopMotor(MotorID motor);

void stopAllMotors();