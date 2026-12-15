# Fridge-monitor
This project monitors how often and for how long a fridge door remains open. It warns the user with a buzzer when the door stays open too long and displays statistics through Node-RED.

## Tier
Tier 1: max. 12/20

- A clear creative concept: what is the object, who uses it, why does the data matter?
- At least 2 different sensors (measuring inputs) from the kit.
- At least 1 output or actuator on the Arduino that reacts to the sensor data (LED, buzzer, servo, LCD …).
- Arduino sends data over serial.
- Node-RED validates and splits incoming messages if need be; malformed messages are ignored, not shown.
- Dashboard shows each sensor in real time with at least one chart (history) and one gauge or level indicator.
- At least 2 live statistics in Node-RED, e.g. minimum, maximum, average over the last N readings.
- At least 1 threshold alert on the dashboard (notification, colour change …).
- For one analog sensor, show the raw value (0–1023) next to the converted value and explain the conversion.
- Clean, commented Arduino code using functions (no single 300-line loop()).

## Statistics
- Has the alarm been triggered?
- How many times has the door been opened?
- After how many seconds was the door closed?

## Equipment needed
- Arduino IDE: Arduino UNO COM 5
- Arduino library: LiquidCrystal
- Node-RED palette: Serial & Dashboard
- Node-RED nodes: Serial in node, function node, gauge node, bar chart node and a text node

## Sources used
- Copilot AI for hardware troubleshooting.
- Claude AI for explanation and guidance in code.
- https://3dpellet.com/tutorials/arduino/interfaces/lcd-1602/ for LCD pin placement and pin explanation.
- https://docs.arduino.cc/learn/electronics/lcd-displays/ for further explanation on LCD pin placement and function.
- https://iotsimulator.net/components/tilt-switch explanation and function on the tilt switch and its connection on the breadboard/Arduino.
- https://iotsimulator.net/components/buzzer explanation and function on the active buzzer and its connection on the breadboard/Arduino.

## Plan
I originally wanted to make the study buddy desk, but since I broke my DHT11 I couldn't use it which lead to me having to start all over again and choose another project to make. I had a lot of problems with my LCD screen pin placement, I looked up ways to get it working on the internet and I asked friends in class. This helped me with the pin placement but ultimately didn't help me in displaying the data on my LCD screen. It was also difficult to figure out what code to write in my function which led me using AI in guiding me to figure out what code to write and how it would work.
