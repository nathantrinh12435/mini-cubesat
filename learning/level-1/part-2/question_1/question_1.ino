void setup() {
  // put your setup code here, to run once:
pinMode(2, OUTPUT);
Serial.begin(115200);
Serial.println("CubeSat Booting...");
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(2, HIGH);
Serial.println("alive");
delay(1000);
digitalWrite(2, LOW);
delay(1000);
}
