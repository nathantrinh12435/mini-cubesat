int bootFlash = 3;

void setup() {
  // put your setup code here, to run once:

pinMode(2, OUTPUT);
Serial.begin(115200);
for (int i = 0; i <  bootFlash; i++){
  digitalWrite(2, HIGH);
  delay(300);
  digitalWrite(2, LOW);
  delay(300);
}
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(2, HIGH);
delay(1000);
digitalWrite(2, LOW);
delay(1000);
}
