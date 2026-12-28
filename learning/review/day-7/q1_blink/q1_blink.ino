int bootpin = 0;
unsigned long lastTime = 0;
int ledpin = 2;
bool ledOn = true;
int lastState = HIGH;

void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
pinMode(bootpin, INPUT_PULLUP);

}

void loop() {
  // runs over and over
  unsigned long now = millis();
  
  if (now - lastTime >= 1000){
    lastTime = now;
    digitalWrite(ledpin, ledOn);
    ledOn = !ledOn;
  }
  
  unsigned long state = digitalRead(bootpin);
  if(lastState == HIGH && state == LOW){
    Serial.println("Pressed");
    delay(20);
    
  }
  lastState = state;
}
