int ledPIN = 2;

void setup() {
  // runs once
pinMode(ledPIN, OUTPUT);

}

void loop() {
  // runs over and over
digitalWrite(ledPIN, HIGH);
delay(300);
digitalWrite(ledPIN, LOW);
delay(300);
digitalWrite(ledPIN, HIGH);
delay(300);
digitalWrite(ledPIN, LOW);
delay(300);
delay(1500);
}
