void setup() {
  // put your setup code here, to run once:
  pinMode(2, OUTPUT);
  digitalWrite(2, HIGH);
  delay(3000);

}

void loop() {
  digitalWrite(2, LOW);
  delay(200);
  digitalWrite(2, LOW);
  delay(200);

}
