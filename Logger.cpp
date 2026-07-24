#include "Config.h"

float productionRate(int count, unsigned long startMillis) {

    float minutes = (millis() - startMillis)/60000.0;

    if(minutes <= 0)
        return 0;

    return count/minutes;
}
