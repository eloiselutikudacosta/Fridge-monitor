#include <LiquidCrystal.h>

// Pin placement LCD
const int rs = 12, e = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, e, d4, d5, d6, d7);

const int buzzerPin = 9; 
const int tiltPin = 7;

bool doorOpen = false;
bool alarmSent = false;
unsigned long openStartTime = 0; 
unsigned long alarmThreshold = 30000; // 30 seconds

int openCount = 0;

void setup() 
{
  // put your setup code here, to run once:
  lcd.begin(16, 2);
  

  // Pin placement buzzer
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
  //lcd.print("                "); // Spaces to make sure the correct message is displayed
  if (state == LOW) 
  {
    lcd.print("Door open  ");   // Switch open
  } 
  else 
  {
    lcd.print("Door closed  ");   // Switch closed
  }
  delay(100);
  
}

void doorStatus()
{
  bool tiltState = digitalRead(tiltPin);

  // Door opened
  if (tiltState == HIGH && !doorOpen) // HIGH means that is open/tilted
  {
    doorOpen = true;
    openStartTime = millis();

    openCount++;

    Serial.print("OPEN,"); // Door has been opened x amount of times
    Serial.println(openCount);
  }

  // Door closed
  if (tiltState == LOW && doorOpen) // LOW means that it is closed/upright
  {
    doorOpen = false;
    alarmSent = false;

    unsigned long duration = (millis() - openStartTime) / 1000;

    digitalWrite(buzzerPin, LOW);

    lcd.setCursor(0, 1);
  	lcd.print("                ");   // 16 spaces added: removes ALARM
    
    Serial.print("CLOSED,"); // Door closed after x amount of seconds
    Serial.println(duration);
  }
}

void openDuration()
{
  if (doorOpen)
  {
    unsigned long currentTime = millis() - openStartTime;

    if (currentTime > alarmThreshold && !alarmSent)
    {
      digitalWrite(buzzerPin, HIGH);

      lcd.setCursor(0, 1);
      lcd.print("ALARM           ");
      Serial.println("ALARM"); 
      alarmSent = true; // alarm message will only be displayed once
    }
  }
}
