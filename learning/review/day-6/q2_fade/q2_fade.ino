int ledpin = 2;

void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
Serial.begin(115200); 
}

void loop() {
  // runs over and over
  for(int b = 0; b <= 255; b++){
    analogWrite(ledpin, b);
    delay(4);
    Serial.println(b);
  }
  for(int b = 255; b>=0;b--){
    analogWrite(ledpin, b);
    delay(4);
    Serial.println(b);
  }

}
