#include <LiquidCrystal.h>

// Pin placement LCD
const int rs = 12, e = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, e, d4, d5, d6, d7);

const int sensorPin = 7;
const int buzzerPin = 8; 
//const int tiltPin = x;

bool doorOpen = false;
unsigned long openStartTime = 0;
unsigned long alarmThreshold = 30000; // 30 seconds

int openCount = 0;

void setup() {
  // put your setup code here, to run once:
  lcd.begin(16, 2);

  pinMode(sensorPin, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);
  // Pin placement tilt switch
  pinMode(tiltPin, INPUT_PULLUP);

  Serial.begin(9600);

  Serial.println("Door Watcher Started");

}

void loop() 
{
  // put your main code here, to run repeatedly:
  doorStatus();
  openDuration();

  // Tilt pin code
  int state = digitalRead(tiltPin);

  lcd.setCursor(0, 0);
  if (state == LOW) 
  {
    lcd.print("Upright ");   // switch closed
  } 
  else 
  {
    lcd.print("Tilted  ");   // switch open
  }

  delay(100);

}

void doorStatus()
{
  bool sensorState = digitalRead(sensorPin);

  // Door opened
  if (sensorState == LOW && !doorOpen)
  {
    doorOpen = true;
    openStartTime = millis();

    openCount++;

    Serial.print("OPEN,");
    Serial.print(openCount);
    Serial.println("");
  }

  if (sensorState == HIGH && doorOpen)
  {
    doorOpen = false;

    unsigned long duration =
      (millis() - openStartTime) / 1000;

    digitalWrite(buzzerPin, LOW);

    Serial.print("CLOSED,");
    Serial.print(duration);
    Serial.println("");
  }

}

void openDuration()
{
  if (doorOpen)
  {
    unsigned long currentTime = millis() - openStartTime;

    if (currentTime > alarmThreshold)
    {
      digitalWrite(buzzerPin, HIGH);

      Serial.println("ALARM");
    }
  }
}
