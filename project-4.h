int trigPin = 9;
int echoPin = 10;
int buzzerPin = 8;

long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Step 1: Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Step 2: Measure echo time
  duration = pulseIn(echoPin, HIGH);

  // Step 3: Calculate distance
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Step 4: Buzzer alert logic
  if (distance <= 10) {
    digitalWrite(buzzerPin, HIGH);   // Object too close - continuous beep
  } 
  else {
    digitalWrite(buzzerPin, LOW);    // Safe distance - buzzer off
  }

  delay(200);
}