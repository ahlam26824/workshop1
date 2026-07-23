 int ledPin = 5;
 int buttonPin = 2;
 int buttonstate;
bool buttonState; //both are same bcs HIGH & LOW == 1 & 0


void setup() {
  pinMode(buttonPin,INPUT);
  pinMode(ledPin,OUTPUT);

}

void loop() {
 buttonstate = (digitalRead(buttonPin));
 if(buttonstate == HIGH){
  digitalWrite(ledPin,HIGH);
 }
 else {
    digitalWrite(ledPin,LOW);

 }


}
