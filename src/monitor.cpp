#include "monitor.h"
#include <Arduino.h>

void monitor_init() {
    pinMode(SENSOR_LEFT, INPUT);
    pinMode(SENSOR_MIDDLE, INPUT);
    pinMode(SENSOR_RIGHT, INPUT);
}

TrackData monitor_read() {
    TrackData data;
    data.left = digitalRead(SENSOR_LEFT);
    data.middle = digitalRead(SENSOR_MIDDLE);
    data.right = digitalRead(SENSOR_RIGHT);
    return data;
}