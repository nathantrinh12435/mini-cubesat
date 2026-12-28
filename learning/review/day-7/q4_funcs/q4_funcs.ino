unsigned long interval = 1000;
unsigned long lastTime = 0;
int ledpin = 2;
int bootpin = 0;
int lastState = HIGH;
bool ledOn = true;

void updateBlink(){
  unsigned long now = millis();
  if(now - lastTime >= interval){
    digitalWrite(ledpin, ledOn);
    ledOn = !ledOn;
    lastTime = now;
  }

}

void readButton(){
  int state = digitalRead(bootpin);
  if (lastState == HIGH && state == LOW){
    if(interval == 1000){
      Serial.println("Mode: fast");
      interval = 200;
    }else if(interval == 200){
      Serial.println("Mode: slow");
      interval = 1000;
    }
    delay(20);
  }
  lastState = state;
}


void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
pinMode(bootpin, INPUT_PULLUP);
Serial.println("Mode: slow");
}

void loop() {
  // runs over and over
  readButton();
  updateBlink();
}
