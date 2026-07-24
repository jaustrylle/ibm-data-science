#include "Config.h"
#include "Buzzer.h"

void initOutputs() {

    pinMode(GREEN_LED,OUTPUT);
    pinMode(RED_LED,OUTPUT);
    pinMode(BUZZER_PIN,OUTPUT);
}

void targetReached() {

    digitalWrite(GREEN_LED,HIGH);
    digitalWrite(RED_LED,LOW);

    tone(BUZZER_PIN,1000,1000);
}

void runningStatus() {

    digitalWrite(GREEN_LED,LOW);
    digitalWrite(RED_LED,HIGH);
}
