#include "swerve.h"
#include <Arduino.h>

void swerve_init() {
    pinMode(MOTOR_LEFT_PWM, OUTPUT);
    pinMode(MOTOR_LEFT_DIR, OUTPUT);
    pinMode(MOTOR_RIGHT_PWM, OUTPUT);
    pinMode(MOTOR_RIGHT_DIR, OUTPUT);
    swerve_stop();
}

void swerve_move(CarDirection dir, int speed) {
    switch(dir) {
        case FORWARD:
            digitalWrite(MOTOR_LEFT_DIR, HIGH);
            digitalWrite(MOTOR_RIGHT_DIR, HIGH);
            analogWrite(MOTOR_LEFT_PWM, speed);
            analogWrite(MOTOR_RIGHT_PWM, speed);
            break;
        case BACKWARD:
            digitalWrite(MOTOR_LEFT_DIR, LOW);
            digitalWrite(MOTOR_RIGHT_DIR, LOW);
            analogWrite(MOTOR_LEFT_PWM, speed);
            analogWrite(MOTOR_RIGHT_PWM, speed);
            break;
        case LEFT:
            digitalWrite(MOTOR_LEFT_DIR, LOW);
            digitalWrite(MOTOR_RIGHT_DIR, HIGH);
            analogWrite(MOTOR_LEFT_PWM, speed);
            analogWrite(MOTOR_RIGHT_PWM, speed);
            break;
        case RIGHT:
            digitalWrite(MOTOR_LEFT_DIR, HIGH);
            digitalWrite(MOTOR_RIGHT_DIR, LOW);
            analogWrite(MOTOR_LEFT_PWM, speed);
            analogWrite(MOTOR_RIGHT_PWM, speed);
            break;
        default:
            swerve_stop();
            break;
    }
}

void swerve_stop() {
    analogWrite(MOTOR_LEFT_PWM, 0);
    analogWrite(MOTOR_RIGHT_PWM, 0);
}