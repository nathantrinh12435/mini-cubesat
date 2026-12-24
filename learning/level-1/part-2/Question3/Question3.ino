void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println("Status: OK | Mode: 1");
Serial.print("Cycle (ms): ");
Serial.println(250+250+1000+2000);
delay(2000);
// to get this to work you need to click shit + cmd + M or the maginifyin glass top right
// set baud to 115200 than it will print in that console
}
