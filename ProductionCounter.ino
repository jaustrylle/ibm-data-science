#include "Config.h"
#include "Sensor.h"
#include "Display.h"
#include "RTC.h"
#include "Logger.h"
#include "Buzzer.h"

int count = 0;
bool lastState = false;
unsigned long startTime;

void setup() {
    Serial.begin(9600);

    initSensor();
    initDisplay();
    initRTC();
    initOutputs();

    startTime = millis();
}

void loop() {
    bool detected = productDetected();

    if (detected && !lastState) {
        count++;

        float rate = productionRate(count, startTime);

        showData(count, rate);
        logProduction(count, rate);

        if (count >= TARGET_COUNT)
            targetReached();
        else
            runningStatus();
    }

    lastState = detected;
    delay(100);
}
