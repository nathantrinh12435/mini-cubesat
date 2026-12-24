void setup() {
  // put your setup code here, to run once:

Serial.begin(115200);
pinMode(2, OUTPUT);

float voltage = 4.2;
while (voltage >= 3.4){
  Serial.printf("Batt: %.2f V\n", voltage);
  voltage -= 0.1;
  delay(300);
}
Serial.printf("Entering low-power mode at %.2f V\n", voltage);
}

void loop() {
  // put your main code here, to run repeatedly:

}
