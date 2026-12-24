void dot(){
  digitalWrite(2, HIGH);
  delay(200);
  digitalWrite(2, LOW);
  delay(200);
}

void dash(){
  digitalWrite(2, HIGH);
  delay(600); 
  digitalWrite(2, LOW);
  delay(200);
}

void blinksos (){
  for (int i = 0; i < 3; i++){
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
  delay(400);
}

void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
pinMode(2, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
blinksos();
delay(4000);
  
}




