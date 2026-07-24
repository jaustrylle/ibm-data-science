#include "Config.h"

// Function prototypes
void initSensor();
bool productDetected();

void initDisplay();
void showData(int,float);

void initRTC();

float productionRate(int,unsigned long);

void initOutputs();
void runningStatus();
void targetReached();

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

    if(detected && !lastState){

        count++;

        float rate = productionRate(count,startTime);

        showData(count,rate);

        Serial.print("Count = ");
        Serial.println(count);

        if(count >= TARGET_COUNT){

            targetReached();

        }
        else{

            runningStatus();

        }
    }

    lastState = detected;

    delay(100);
}
