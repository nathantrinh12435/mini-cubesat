int times = 3;
int ledpin = 2;

void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
for (int i = 0; i<3; i++){
  Serial.println(i+1);
  digitalWrite(ledpin, HIGH);
  delay(300);
  digitalWrite(ledpin, LOW);
  delay(300);
}
}

void loop() {
  // runs over and over
digitalWrite(ledpin, HIGH);
delay(1000);
digitalWrite(ledpin, LOW);
delay(1000);
}
