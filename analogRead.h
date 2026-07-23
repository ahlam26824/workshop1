// #define sensordata A0
int sensor = A0;
int sensorData ;
 
void setup() {
  // put your setup code here, to run once:
  pinMode(sensor,INPUT); // if you use analogread , pinMode is valueless
}

void loop() {
  // put your main code here, to run repeatedly:
  sensorData =(
analogRead(sensor)

  );
}





//professinoal way
// const int sensorPin = A0;
// int sensorValue;

// void setup()
// {
//     Serial.begin(9600);
// }

// void loop()
// {
//     sensorValue = analogRead(sensorPin);

//     Serial.print("Sensor Value = ");
//     Serial.println(sensorValue);

//     delay(500);
// }