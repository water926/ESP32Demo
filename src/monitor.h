#ifndef MONITOR_H
#define MONITOR_H

#include "config.h"

// 传感器数据结构体
typedef struct {
    int left;
    int middle;
    int right;
} TrackData;

// 初始化传感器
void monitor_init();

// 读取传感器数据
TrackData monitor_read();

#endif