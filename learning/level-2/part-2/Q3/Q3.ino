const int LED_PIN = 2;
const int BUTTON_PIN = 0;

const unsigned long FAST_MS = 200;
unsigned long lastTime = 0;

const unsigned long SLOW_MS = 1000;


bool ledOn = false;

int lastState = HIGH;

unsigned long interval = SLOW_MS;

void setup() {
  // put your setup code here, to run once:

pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);
Serial.begin(115200);

Serial.printf("MODE: SLOW (%lu ms)\n", SLOW_MS);

}

void loop() {
  // put your main code here, to run repeatedly:

int state = digitalRead(BUTTON_PIN);

unsigned long now = millis();

if (lastState == HIGH && state == LOW){
  delay(20);

  if (interval == SLOW_MS){
    Serial.printf("MODE: FAST (%lu ms)\n", FAST_MS);
    interval = FAST_MS;

  }else if (interval == FAST_MS){
    Serial.printf("MODE: SLOW (%lu ms)\n", SLOW_MS);
    interval = SLOW_MS;
  }
}
lastState = state;

if (now - lastTime >= interval){
  lastTime = now;
  ledOn = !ledOn;
  digitalWrite(LED_PIN, ledOn);

}
}



