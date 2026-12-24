const int LED_PIN = 2;
const int BUTTON_PIN = 0;

const unsigned long FAST_MS = 200;
const unsigned long SLOW_MS = 1000;
unsigned long interval = SLOW_MS;

unsigned long lastTime = 0;

int lastState = HIGH;

bool ledOn = false;


void readButton(){
  int state = digitalRead(BUTTON_PIN);
  if (lastState == HIGH && state == LOW){
    delay(20);

    if (interval == SLOW_MS){
      interval = FAST_MS;
      Serial.printf("MODE: FAST (%lu ms)\n", FAST_MS);

    }else if (interval == FAST_MS){
      interval = SLOW_MS;
      Serial.printf("MODE: SLOW (%lu ms)\n", SLOW_MS);

    }
  }
  lastState = state;
}

void updateBlink(){
  unsigned long now = millis();
  if (now - lastTime >= interval){
    lastTime = now;
    ledOn = !ledOn;
    digitalWrite(LED_PIN, ledOn);
  }
}


void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);

Serial.printf("MODE: SLOW (%lu ms)\n", SLOW_MS);
}

void loop() {
  // put your main code here, to run repeatedly:
readButton();
updateBlink();
}
