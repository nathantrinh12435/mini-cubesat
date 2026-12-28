unsigned long ledTime = 0;
unsigned long upTime = 0;
int ledpin = 2;
bool ledOn = true;


void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
}

void loop() {
  // runs over and over
  unsigned long now = millis();
  if (now - ledTime >= 250){
    ledTime = now;
    digitalWrite(ledpin, ledOn);
    ledOn = !ledOn;
  }
  
  if(now - upTime >= 2000){
    upTime = now;
    Serial.printf("Uptime: %lu\n", now/1000);
  }
}
