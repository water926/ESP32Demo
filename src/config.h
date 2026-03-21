#ifndef CONFIG_H
#define CONFIG_H

// 电机引脚（根据你的硬件接线修改）
#define MOTOR_LEFT_PWM  5
#define MOTOR_LEFT_DIR  6
#define MOTOR_RIGHT_PWM 7
#define MOTOR_RIGHT_DIR 8

// 循迹传感器引脚
#define SENSOR_LEFT     2
#define SENSOR_MIDDLE   3
#define SENSOR_RIGHT    4

// 小车参数
#define BASE_SPEED      80    // 基础速度 (0-255)
#define TURN_SPEED      60    // 转向速度
#define SAMPLE_DELAY    50    // 传感器采样间隔(ms)

#endif