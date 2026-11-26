# Circuit Connections – Bad Posture Detector

## 1. Controller

Arduino Uno acts as the main controller and receives distance measurements from four HC-SR04 ultrasonic sensors.

## 2. Ultrasonic Sensor Connections

| Sensor Position | TRIG Pin | ECHO Pin |
|---|---|---|
| Left Shoulder | A0 | A1 |
| Right Shoulder | A2 | A3 |
| Neck | A4 | A5 |
| Lower Back | D6 | D7 |

For all four sensors:
- VCC → Arduino 5V
- GND → Arduino GND

## 3. LCD Connections

A standard 16×2 LCD is connected in 4-bit mode.

| LCD Pin | Arduino Connection |
|---|---|
| VSS | GND |
| VDD | 5V |
| V0 | Middle pin of 10k potentiometer |
| RS | D12 |
| RW | GND |
| E | D11 |
| D4 | D5 |
| D5 | D4 |
| D6 | D3 |
| D7 | D2 |
| LED+ | 5V through suitable resistor, if required |
| LED− | GND |

The potentiometer is used to adjust LCD contrast. Connect its outer pins to 5V and GND.

## 4. Buzzer Connections

| Buzzer Pin | Arduino Connection |
|---|---|
| Positive (+) | D8 |
| Negative (−) | GND |

## 5. Important Notes

- All components must share a common ground.
- The pin assignments above are proposed for the reconstructed firmware.
- Confirm the wiring against the actual hardware before uploading the code.
- Sensor distance thresholds must be calibrated according to the physical placement.
- Check the buzzer's current requirements and use a suitable driver if necessary.

## 6. Connection Verification

This document describes a proposed connection layout.
