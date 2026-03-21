#ifndef SWERVE_H
#define SWERVE_H

#include "config.h"

// 小车方向枚举
typedef enum {
    FORWARD,
    BACKWARD,
    LEFT,
    RIGHT,
    STOP
} CarDirection;

// 初始化电机
void swerve_init();

// 控制小车运动
void swerve_move(CarDirection dir, int speed);

// 停止小车
void swerve_stop();

#endif