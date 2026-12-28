int buttonpin = 0;
int ledpin = 2;
int lastState = HIGH;

void setup() {
  // runs once
pinMode(buttonpin, INPUT_PULLUP);
Serial.begin(115200);
pinMode(ledpin, OUTPUT);

}

void loop() {
  // runs over and over
int state = digitalRead(buttonpin);

lastState = state;
if (lastState == HIGH){
  Serial.println("RELEASED");
  digitalWrite(ledpin, LOW);
}else if (lastState==LOW){
  Serial.println("PRESSED");
  digitalWrite(ledpin, HIGH);
}
delay(100);
}
