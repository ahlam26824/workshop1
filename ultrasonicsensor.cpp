int trigPin = 9;
int echoPin = 10;
long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);   // Trig = sends pulse, so OUTPUT
  pinMode(echoPin, INPUT);    // Echo = receives signal, so INPUT
  Serial.begin(9600);
}

void loop() {
  // Step 1: Set Trig pin LOW to ensure a clean start
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Step 2: Send a 10 microsecond HIGH pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Step 3: Measure how long the Echo pin stays HIGH
  duration = pulseIn(echoPin, HIGH);

  // Step 4: Calculate the distance
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(300);
}