#include "Config.h"
#include "Display.h"

LiquidCrystal_I2C lcd(0x27,16,2);

void initDisplay() {
    lcd.init();
    lcd.backlight();
}

void showData(int count, float rate) {

    lcd.clear();

    lcd.setCursor(0,0);
    lcd.print("Count:");
    lcd.print(count);

    lcd.setCursor(0,1);
    lcd.print("Rate:");
    lcd.print(rate);
    lcd.print("/min");
}
