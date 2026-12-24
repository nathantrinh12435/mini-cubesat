float voltage = 4.2;


void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);

}

void loop() {
  // put your main code here, to run repeatedly:

if (voltage >= 3.7) {
  Serial.printf("Batt: %.2f V | GOOD\n", voltage);

}else if (voltage >= 3.4){
  Serial.printf("Batt: %.2f V | LOW\n", voltage);

}else {
  Serial.printf("Batt: %.2f V | CRITICAL\n", voltage);
}
voltage -= 0.1;
delay(1000);

}
