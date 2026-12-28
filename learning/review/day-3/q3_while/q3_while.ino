float volts = 4.2;
void setup() {
  // runs once
Serial.begin(115200);
while(volts >= 3.4){
  Serial.printf("Voltage: %.1f\n", volts);
  volts -= 0.1;
  delay(300);
}
Serial.printf("Entering low battery at %.1f", volts);
}

void loop() {
  // runs over and over

}
