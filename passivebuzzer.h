int buzzerPin = 8;

void setup() {
}

void loop() {
  tone(buzzerPin, 1000);   // 1000 Hz frequency e beep
  delay(500);
  noTone(buzzerPin);       // Beep বন্ধ
  delay(500);
}