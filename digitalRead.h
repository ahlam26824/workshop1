
 int buttonPin = 2;
 int buttonstate;
bool buttonState; //both are same bcs HIGH & LOW == 1 & 0


void setup() {
  pinMode(buttonPin,INPUT);
}

void loop() {
 buttonstate = (digitalRead(buttonPin));
}
