#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd1(0x20, 16, 2);
LiquidCrystal_I2C lcd2(0x21, 16, 2);
LiquidCrystal_I2C lcd3(0x22, 16, 2);
LiquidCrystal_I2C lcd4(0x23, 16, 2);

void setup() {
  lcd1.init();
  lcd2.init();
  lcd3.init();
  lcd4.init();

  lcd1.backlight();
  lcd2.backlight();
  lcd3.backlight();
  lcd4.backlight();

  lcd1.setCursor(0, 0); lcd1.print("LCD 1: Hello!");
  lcd2.setCursor(0, 0); lcd2.print("LCD 2: World!");
  lcd3.setCursor(0, 0); lcd3.print("LCD 3: Arduino");
  lcd4.setCursor(0, 0); lcd4.print("LCD 4: ESP32");
}

void loop() {
}
