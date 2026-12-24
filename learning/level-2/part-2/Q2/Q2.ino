const int LED_PIN = 2; 
const int BUTTON_PIN = 0;
const unsigned long INTERVAL1 = 250;
const unsigned long INTERVAL2 = 2000;
bool ledOn = false;
unsigned long lastTime1 = 0;
unsigned long lastTime2 = 0;

void setup() {
  // put your setup code here, to run once:
pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);
Serial.begin(115200);


}

void loop() {
  // put your main code here, to run repeatedly:
unsigned long now = millis();
if (now - lastTime1 >= INTERVAL1){
  lastTime1 = now;
  ledOn = !ledOn;
  digitalWrite(LED_PIN, ledOn);
}
if (now - lastTime2 >= INTERVAL2){
  lastTime2 = now;
  Serial.printf("Uptime: %1u s\n", now/1000);
}
}
