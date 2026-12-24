float temp = 30.0;




void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
pinMode(2, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
if (temp > 70) {
  Serial.printf("COOLING SYSTEMS ACTIVATED!\n");
  temp -= 40;
}else if (temp > 40) {
  Serial.printf("Temp: %.2f C | WARNING: HOT\n", temp);
  digitalWrite(2, HIGH);
  temp += 1.5;
}else {
  digitalWrite(2, LOW);
  Serial.printf("Temp: %.2f C | OK\n", temp);
  temp += 1.5;
}

delay(1000);


}
