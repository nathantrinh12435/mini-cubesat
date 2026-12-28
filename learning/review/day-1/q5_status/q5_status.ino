int ledpin = 2;

void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
Serial.begin(115200);

}

void loop() {
  // runs over and over
Serial.println("Status OK | Mode 1");
Serial.print("Cycle (ms): ");
Serial.print(250 + 250 + 1000 + 2000);
Serial.println();
delay(2000);

}
