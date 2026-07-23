int potPin = A0;
int potValue;
float voltage;

void setup() {
  pinMode(potPin, INPUT);
  Serial.begin(9600);          // Serial communication start
}

void loop() {
  potValue = analogRead(potPin);         
  voltage = potValue * (5.0 / 1023.0);   

  Serial.print("ADC Value: ");
  Serial.print(potValue);
  Serial.print("   |   Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  delay(300);   // 300ms wait
}