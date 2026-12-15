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
- How long the door has been closed for.
- The amount of times the door has been opened.

## How to run the project
- Arduino IDE: Arduino UNO COM 5
- Arduino library: LiquidCrystal
- Node-RED palette: Serial
- Node-RED nodes: Serial in, function
