
#include <LiquidCrystal.h>

// LCD connections: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Four HC-SR04 sensors
// 0 = Left shoulder
// 1 = Right shoulder
// 2 = Neck
// 3 = Lower back

const int trigPins[4] = {A0, A2, A4, 6};
const int echoPins[4] = {A1, A3, A5, 7};

const int buzzerPin = 8;

// Example reference distances in centimetres.
// These values must be calibrated using the actual setup.
float normalDistance[4] = {30, 30, 30, 30};

const float tolerance = 5.0;
const int requiredSensors = 2;

const unsigned long alertDelay = 10000;

unsigned long poorPostureStart = 0;
bool poorPostureTimer = false;
bool alarmActive = false;

float readDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(3);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2.0;
}

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 4; i++) {
    pinMode(trigPins[i], OUTPUT);
    pinMode(echoPins[i], INPUT);
  }

  pinMode(buzzerPin, OUTPUT);
  digitalWrite(buzzerPin, LOW);

  lcd.begin(16, 2);
  lcd.print("Bad Posture");
  lcd.setCursor(0, 1);
  lcd.print("Detector Ready");

  delay(2000);
  lcd.clear();
}

void loop() {
  int abnormalCount = 0;

  for (int i = 0; i < 4; i++) {
    float distance = readDistance(trigPins[i], echoPins[i]);

    Serial.print("Sensor ");
    Serial.print(i + 1);
    Serial.print(": ");

    if (distance < 0) {
      Serial.println("Invalid");
    } else {
      Serial.print(distance);
      Serial.println(" cm");

      if (abs(distance - normalDistance[i]) > tolerance) {
        abnormalCount++;
      }
    }

    delay(60);
  }

  bool poorPosture = (abnormalCount >= requiredSensors);

  if (poorPosture) {
    if (!poorPostureTimer) {
      poorPostureStart = millis();
      poorPostureTimer = true;
    }

    if (millis() - poorPostureStart >= alertDelay) {
      alarmActive = true;
    }
  } else {
    poorPostureTimer = false;
    alarmActive = false;
  }

  if (alarmActive) {
    lcd.setCursor(0, 0);
    lcd.print("WRONG POSTURE!  ");
    lcd.setCursor(0, 1);
    lcd.print("Please Sit Up   ");

    digitalWrite(buzzerPin, HIGH);
  } else {
    lcd.setCursor(0, 0);
    lcd.print("CORRECT POSTURE ");

    lcd.setCursor(0, 1);

    if (poorPostureTimer) {
      unsigned long elapsed =
          (millis() - poorPostureStart) / 1000;

      lcd.print("Checking: ");
      lcd.print(elapsed);
      lcd.print(" sec  ");
    } else {
      lcd.print("Keep it up!     ");
    }

    digitalWrite(buzzerPin, LOW);
  }

  delay(100);
}
