void flash(int times, int ms){
  for (int i = 0; i < times; i++){
    digitalWrite(2, HIGH);
    delay(ms);
    digitalWrite(2, LOW);
    delay(ms);
  }
}


void setup() {
  // put your setup code here, to run once:
pinMode(2, OUTPUT);
Serial.begin(115200);

flash(3, 100);

}

void loop() {
  // put your main code here, to run repeatedly:

flash(1, 1000);


}
