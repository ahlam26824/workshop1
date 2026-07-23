

void setup() {
    serial.begin(9600);
    // println("Hello Arduino");

    for(int counter = 0; counter <=9; counter++){
            serial.println("Hello Arduino");

    }


}

void loop() {

}
