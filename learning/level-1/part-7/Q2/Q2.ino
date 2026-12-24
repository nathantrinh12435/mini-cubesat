void setup() {
  // put your setup code here, to run once:


pinMode(2, OUTPUT);
Serial.begin(115200);
for(int i = 10; i > 0; i-- ){
  Serial.printf("T-minus %d\n", i);
  digitalWrite(2, HIGH);
  delay(500);
  digitalWrite(2, LOW);
  delay(500);

}
Serial.println("LIFTOFF!");
}

void loop() {
  // put your main code here, to run repeatedly:

}
