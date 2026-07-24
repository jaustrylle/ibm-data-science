#ifndef CONFIG_H
#define CONFIG_H

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <RTClib.h>

#define TRIG_PIN 9
#define ECHO_PIN 10

#define GREEN_LED 4
#define RED_LED 5
#define BUZZER_PIN 6

#define TARGET_COUNT 100
#define DETECTION_DISTANCE 10   // cm

extern LiquidCrystal_I2C lcd;
extern RTC_DS3231 rtc;

#endif
