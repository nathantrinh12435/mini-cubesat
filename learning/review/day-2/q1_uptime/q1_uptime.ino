int time = 50;
void setup() {
  // runs once
Serial.begin(115200);
}

void loop() {
  // runs over and over
time += 1;
Serial.printf("Uptime: %d min %d s\n", time/60, time%60);

delay(1000);
}
