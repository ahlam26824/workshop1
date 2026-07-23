int ledPin = 5;
int potPin = A0;
int potValue;
float voltage;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(potPin,INPUT);
}

void loop() {
  potValue = analogRead(potPin);         // 0 - 1023 range
  voltage = potValue * (5.0 / 1023.0);   // convert to actual voltage (0-5V)

  if (voltage >= 2.5) {
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }
}