#include "Config.h"
#include "Logger.h"

float productionRate(int count, unsigned long startMillis) {

    float minutes = (millis() - startMillis)/60000.0;

    if(minutes <= 0)
        return 0;

    return count/minutes;
}

void logProduction(int count,float rate){

    Serial.print("Count: ");
    Serial.print(count);

    Serial.print(" Rate: ");
    Serial.println(rate);

}
