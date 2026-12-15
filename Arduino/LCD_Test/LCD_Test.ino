#include <LiquidCrystal.h>

const int potentiometer = A0;
const int rs = 12, e = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, e, d4, d5, d6, d7);  // RS, E, DB4, DB5, DB6, DB7

void setup() 
{
  // A 16x2 LCD (columns, rows) is initialized.
	lcd.begin(16, 2);
    // Moves the cursor to the coordinates (0,0).
	lcd.setCursor(0, 0);
  lcd.print("Hello world!!");
  
  lcd.setCursor(0, 1);
  lcd.print("Trial run");
  Serial.begin(9600);
  
}

void loop() 
{
  // Turns off the screen.
  lcd.noDisplay();
  delay(500);
  // Turns on the screen.
  lcd.display();
  delay(500);
  
}
