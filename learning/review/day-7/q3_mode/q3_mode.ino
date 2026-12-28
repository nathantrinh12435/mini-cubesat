unsigned long lastTime = 0;
unsigned long interval = 1000;
int ledpin = 2;
int bootpin = 0;
int lastState = HIGH;
bool ledOn = true;

void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
pinMode(bootpin, INPUT_PULLUP);
Serial.println("Mode: slow");
}

void loop() {
  // runs over and over
  unsigned long now = millis();
  
  if (now - lastTime >= interval){
    lastTime = now;
    digitalWrite(ledpin, ledOn);
    ledOn = !ledOn;
  }
      
  
  int state = digitalRead(bootpin);
  if (lastState == HIGH && state == LOW){
    if(interval == 200){
      Serial.println("Mode: slow");
      interval = 1000;
    }else if (interval == 1000){
      Serial.println("Mode: fast");
      interval = 200;
    }
    delay(20);
  }
  lastState = state;

}
