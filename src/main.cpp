#include "config.h"
#include "monitor.h"
#include "swerve.h"
#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    monitor_init();
    swerve_init();
    Serial.println("Smart Car Started!");
}

void loop() {
    TrackData data = monitor_read();

    // 打印传感器数据（调试用）
    Serial.printf("L:%d M:%d R:%d\n", data.left, data.middle, data.right);

    // 循迹逻辑
    if (data.left == 0 && data.middle == 1 && data.right == 0) {
        swerve_move(FORWARD, BASE_SPEED);
    } 
    else if (data.left == 1 && data.middle == 0 && data.right == 0) {
        swerve_move(LEFT, TURN_SPEED);
    } 
    else if (data.left == 0 && data.middle == 0 && data.right == 1) {
        swerve_move(RIGHT, TURN_SPEED);
    } 
    else {
        swerve_stop();
    }

    delay(SAMPLE_DELAY);
}