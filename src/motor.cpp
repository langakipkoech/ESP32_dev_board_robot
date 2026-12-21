#include <Arduino.h>

#include "motor.h"
#include "config.h"


namespace {
    constexpr MotorConfig motors[] = {
        {MOTOR_FL_IN1, MOTOR_FL_IN2, MOTOR_FL_PWM, false},
        {MOTOR_FR_IN1, MOTOR_FR_IN2, MOTOR_FR_PWM, false},
        {MOTOR_RL_IN1, MOTOR_RL_IN2, MOTOR_RL_PWM, false},
        {MOTOR_RR_IN1, MOTOR_RR_IN2, MOTOR_RR_PWM, false}
    };

    //verify that the number of motors matches the configuration
    
    static_assert(sizeof(motors) / sizeof(motors[0]) == NUM_MOTORS, 
    "Number of motors does not match configuration");

    //check pwm limit
    static_assert(MOTOR_PWM_OUTPUT_LIMIT <= MOTOR_PWM_MAX_VALUE,
    "PWM output limit exceeds maximum PWM value");

    //initialize status
    bool motorsEnabled = false;
    bool motorsInitialized = false;

    



}