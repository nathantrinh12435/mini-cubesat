int ledpin = 2;

void dot(){
  digitalWrite(ledpin, HIGH);
  delay(200);
  digitalWrite(ledpin, LOW);
  delay(200);
}

void dash(){
  digitalWrite(ledpin, HIGH);
  delay(600);
  digitalWrite(ledpin, LOW);
  delay(200);
}

void blinkSOS(){
  for(int i=0; i < 3; i++){
    dot();
  }
  delay(400);
  for(int i = 0; i < 3; i++){
    dash();
  }
  delay(400);
  for(int i = 0; i < 3; i++){
    dot();
  }
}

void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
Serial.begin(115200);
}

void loop() {
  // runs over and over
blinkSOS();
delay(4000);
}
