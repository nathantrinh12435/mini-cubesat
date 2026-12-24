const int LED_PIN = 2;
const int BUTTON_PIN = 0;
const unsigned long INTERVAL = 1000;
unsigned long lastTime = 0;
bool ledOn = false;
int lastState = HIGH;

void setup() {
  // put your setup code here, to run once:

Serial.begin(115200);
pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);

}

void loop() {
  // put your main code here, to run repeatedly:

int state = digitalRead(BUTTON_PIN);

unsigned long now = millis();

  if (now - lastTime >= INTERVAL){
    lastTime = now;
    ledOn = !ledOn;
    digitalWrite(LED_PIN, ledOn);
  }

  if (lastState == HIGH && state == LOW){
    delay (20);
    Serial.println("PRESSED");
  }
  lastState = state;

}
