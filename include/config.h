#pragma once

#include <Arduino.h>

//WiFi credentials


//WiFi connection configuration
constexpr uint32_t WIFI_CONNECT_TIMEOUT = 10000;
constexpr uint32_t WIFI_RETRY_INTERVAL = 1000;
constexpr uint32_t WIFI_STATUS_INTERVAL = 5000;

//motor driver configuration
constexpr uint8_t MOTOR_STBY_PIN = 13;

//Front left motor direction
constexpr uint8_t MOTOR_FL_IN1 = 16;
constexpr uint8_t MOTOR_FL_IN2 = 17;
constexpr uint8_t MOTOR_FL_PWM = 18;

//front right motor direction
constexpr uint8_t MOTOR_FR_IN1 = 19;
constexpr uint8_t MOTOR_FR_IN2 = 21;
constexpr uint8_t MOTOR_FR_PWM = 22;

//rear left motor direction
constexpr uint8_t MOTOR_RL_IN1 = 25;
constexpr uint8_t MOTOR_RL_IN2 = 26;
constexpr uint8_t MOTOR_RL_PWM = 27;

//rear right motor direction
constexpr uint8_t MOTOR_RR_IN1 = 32;
constexpr uint8_t MOTOR_RR_IN2 = 33;
constexpr uint8_t MOTOR_RR_PWM = 23;

//PWM frequency for all motors
constexpr uint32_t MOTOR_PWM_FREQUENCY = 20000; // 20000 cycles per second (20 kHz)
constexpr uint8_t MOTOR_PWM_RESOLUTION = 8; // 8-bit resolution for PWM (0-255)
constexpr uint16_t MOTOR_PWM_MAX_VALUE = (1 << MOTOR_PWM_RESOLUTION) - 1; // Maximum value for PWM based on resolution

//provisional PWM output limit
constexpr uint8_t MOTOR_PWM_OUTPUT_LIMIT = 80; // Maximum PWM output value for motors (0-255)

//number of motors
constexpr uint8_t NUM_MOTORS = 4;