#include <Servo.h>

Servo myServo;
int servoPin = 9;
int potPin = A0;
int potValue;
int angle;

void setup() {
  myServo.attach(servoPin);
}

void loop() {
  potValue = analogRead(potPin);           // 0 - 1023
  angle = map(potValue, 0, 1023, 0, 180);  // 0-1023 ke 0-180 e convert kora
  myServo.write(angle);
  delay(15);
}