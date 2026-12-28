int b = 0;
int ledpin = 2;
int buttonpin = 0;
int lastState = HIGH;
int brightness[] = {0, 64, 128, 255};
int counts = 1;

void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
pinMode(buttonpin, INPUT_PULLUP);
Serial.printf("brightness: %d\n", brightness[counts-1]);
}

void loop() {
  // runs over and over
int state = digitalRead(buttonpin);
if (lastState == HIGH && state == LOW){
  Serial.printf("brightness: %d\n", brightness[counts]);
  analogWrite(ledpin, brightness[counts]);
  counts++;
  delay(20);
  if (counts == 4){
    counts = 0;
  }
} 
lastState = state;
}
