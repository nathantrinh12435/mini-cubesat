int ledpin = 2;

void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
digitalWrite(ledpin, HIGH);
delay(3000);
}

void loop() {
  // runs over and over
digitalWrite(ledpin, HIGH);
delay(200);
digitalWrite(ledpin, LOW);
delay(200);
}
