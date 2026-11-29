# Ultrasonic-RangeFinder-Mega2560
Temperature-compensated ultrasonic rangefinder on an Arduino Mega 2560, using timer-based input capture and median filtering for improved accuracy.

## Goal
To build a temperature-compensated ultrasonic distance sensor on an Arduino Mega 2560, with timer-based input capture and signal filtering, to practice embedded timing, sensor calibration, and measurement characterization.

## Background
The HC-SR04 ultrasonic sensor measures distance by timing how long it takes a sound pulse to travel to an object and bounce back:
1. A 10 µs HIGH pulse is sent to the Trig pin.
2. The module sends 8 cycles of 40 kHz ultrasound.
3. The Echo pin goes HIGH and stays HIGH until the reflected pulse returns.
4. Distance = (echo pulse width × speed of sound) / 2

The datasheet uses a fixed speed of sound (340 m/s), which assumes roughly 15.6°C. Since the speed of sound changes with temperature:
speed of sound (m/s) ≈ 331.3 + 0.606 × T (°C)
This project adds a thermistor-based temperature reading to compensate for the distance calculation in real time, instead of relying on a fixed constant.

**Key specs (from the HC-SR04 datasheet):**
- Working voltage: 5V DC
- Range: 2 cm – 4 m
- Measuring angle: 15°
- Trigger signal: 10 µs TTL pulse
- Minimum measurement cycle: 60 ms

**Datasheet:** [https://cdn.sparkfun.com/datasheets/Sensors/Proximity/HCSR04.pdf]

## Parts List
- Arduino Mega 2560
- HC-SR04 ultrasonic sensor
- Thermistor + resistor (voltage divider)
- Breadboard and jumper wires

## Wiring
(Remember to add a picture and pin table later)

## How it works
(Remember to add as you proceed)

## Results

## Lessons Learned
