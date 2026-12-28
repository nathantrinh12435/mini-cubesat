int ledpin = 2;

void flash(int times, int ms){
  for (int i = 0; i < times; i++){
    Serial.println(i+1);
    digitalWrite(ledpin, HIGH);
    delay(ms);
    digitalWrite(ledpin, LOW);
    delay(ms);
  }
}

void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
flash(3, 100);
}

void loop() {
  // runs over and over
    flash(1, 1000);
}
