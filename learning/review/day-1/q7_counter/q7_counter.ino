int packNum = 0;
void setup() {
  // runs once
Serial.begin(115200);

}

void loop() {
  // runs over and over
 packNum = packNum + 1;
Serial.print("Packet: #");
Serial.println(packNum);
delay(1000);
}
