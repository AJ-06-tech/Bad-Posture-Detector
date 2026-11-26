# Bad Posture Detector

An Arduino-based posture monitoring system designed to identify prolonged incorrect sitting posture using four ultrasonic sensors.

## Project Overview

The Bad Posture Detector monitors the user's sitting posture by measuring distances around the neck, shoulders and lower back. When the system detects an abnormal posture continuously for more than 10 seconds, it activates a buzzer and displays a warning on the LCD.

## Hardware Components

- Arduino Uno
- 4 × HC-SR04 Ultrasonic Sensors
- 16×2 LCD Display (Normal Parallel Interface)
- Buzzer
- Connecting Wires

## Working Principle

1. Four ultrasonic sensors monitor the user's neck, left shoulder, right shoulder and lower-back positions.
2. The sensors measure distances continuously.
3. The readings are evaluated against calibrated reference distances.
4. If the configured sensor combination indicates poor posture, a 10-second timer starts.
5. If the condition continues beyond 10 seconds, the buzzer sounds continuously and the LCD displays a wrong-posture warning.
6. When posture returns to the acceptable range, the buzzer stops.

## Output Indications

- **Correct Posture:** LCD displays a correct-posture message.
- **Incorrect Posture:** After the 10-second detection period, the LCD displays a warning and the buzzer activates.

## Technologies Used

- Arduino
- Embedded C/C++
- Ultrasonic Distance Sensing
- LCD Interfacing
- Sensor-Based Monitoring

## Repository Contents

- `Bad_Posture_Detector.ino` – Arduino firmware
- `docs/` – Project documentation and circuit connections
- `images/` – Circuit and project photographs
