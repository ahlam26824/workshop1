#include <Servo.h>   // Include the Servo library

Servo myServo;       // Create a Servo object
int servoPin = 9;    // Signal wire connected to pin 9

void setup() {
  myServo.attach(servoPin);   // Attach the servo to the pin
}

void loop() {
  // Sweep from 0 to 180 degrees
  for (int angle = 0; angle <= 180; angle++) {
    myServo.write(angle);   // Send the servo to a specific angle
    delay(15);              // Small delay at each step for smooth movement
  }

  // Sweep back from 180 to 0 degrees
  for (int angle = 180; angle >= 0; angle--) {
    myServo.write(angle);
    delay(15);
  }
}