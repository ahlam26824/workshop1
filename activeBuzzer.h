int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH);   // Buzzer ON
  delay(500);
  digitalWrite(buzzerPin, LOW);    // Buzzer OFF
  delay(500);
}