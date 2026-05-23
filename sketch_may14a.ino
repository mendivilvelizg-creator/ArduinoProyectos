// ==========================
// MENSAJE "A LOVE" ❤️
// LCD 16x2 Arduino UNO
// ==========================

#include <LiquidCrystal.h>

// RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {

  lcd.begin(16, 2);

  lcd.setCursor(4, 0);
  lcd.print("A LOVE");

  lcd.setCursor(2, 1);
  lcd.print("<3 <3 <3");

}

void loop() {

}