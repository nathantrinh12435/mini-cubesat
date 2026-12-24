wvoid setup() {
  // put your setup code here, to run once:
Serial.begin(115200);

}
int seconds = 0;
void loop() {
  // put your main code here, to run repeatedly:
seconds ++;

int mins = seconds / 60;
int secs = seconds % 60;

Serial.printf("Uptime: %d min %d s\n", mins, secs);
delay(200);

}

