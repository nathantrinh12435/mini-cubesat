int ledpin = 2;
void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
Serial.begin(115200);
for(int i = 10; i>0; i--){
  Serial.printf("T-minus %d\n", i);
  digitalWrite(ledpin, HIGH);
  delay(500);
  digitalWrite(ledpin, LOW);
  delay(500);
}
Serial.println("LIFTOFF!!");
}

void loop() {
  // runs over and over

}
