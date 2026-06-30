#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Set the LCD address to 0x27 (common for most backpack modules) for a 16x2 display
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();                      // Initialize the LCD
  lcd.backlight();                 // Turn on the backlight
  
  lcd.setCursor(0, 0);             // Move cursor to first row, first column
  lcd.print("Hello, World!");      // Print text
}

void loop() {
  lcd.setCursor(0, 1);             // Move cursor to second row, first column
  lcd.print("Time: ");
  lcd.print(millis() / 1000);      // Print uptime in seconds
  delay(1000);
}
