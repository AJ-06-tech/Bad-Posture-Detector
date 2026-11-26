# Working Principle – Bad Posture Detector

## 1. Introduction

The Bad Posture Detector is an Arduino-based system designed to monitor sitting posture using four ultrasonic sensors. It aims to identify prolonged forward bending and alert the user.

## 2. Sensor Placement

Four HC-SR04 ultrasonic sensors are used to monitor:

- Left shoulder
- Right shoulder
- Neck
- Lower back

## 3. Working Process

1. The Arduino Uno reads distance measurements from all four ultrasonic sensors.
2. Each sensor measures the distance between itself and the monitored body position.
3. The readings are compared with reference distances recorded during correct sitting posture.
4. The system checks whether the readings indicate an abnormal posture.
5. If the abnormal condition continues for more than 10 seconds, the buzzer is activated.
6. The 16×2 LCD displays a warning message.
7. When the readings return to the acceptable range, the buzzer stops.

## 4. Output Indications

| Condition | LCD Display | Buzzer |
|---|---|---|
| Correct posture | CORRECT POSTURE | OFF |
| Incorrect posture under 10 seconds | Checking | OFF |
| Incorrect posture over 10 seconds | WRONG POSTURE! | ON |

## 5. Main Components

- Arduino Uno – Main controller
- HC-SR04 sensors – Distance measurement
- 16×2 LCD – Visual indication
- Buzzer – Audio warning

## 6. Implementation Note

This document describes a reconstructed reference implementation based on the available project details.
