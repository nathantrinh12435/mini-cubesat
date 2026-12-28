int ledpin = 2;
void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
Serial.begin(115200);
Serial.println("Cubesat booting...");


}

void loop() {
  // runs over and over
digitalWrite(ledpin, HIGH);
Serial.println("Alive");
delay(1000);
digitalWrite(ledpin, LOW);
delay(1000);
}
