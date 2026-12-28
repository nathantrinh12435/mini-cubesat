float temp = 15;
float tempUp = 1.5;
int ms = 500;
int tempThresh = 35;
const char* status = "";

int ledpin = 2;


void setup() {
  // runs once
pinMode(ledpin, OUTPUT);
Serial.begin(115200);


}

void loop() {
  // runs over and over
if (temp <= tempThresh){
  status = "OK";
  digitalWrite(ledpin, LOW);
}else if (temp>tempThresh){
  status = "HEAT WARNING!";
  digitalWrite(ledpin, HIGH);
  
}
Serial.printf("Temp: %.1f | Status: %s\n", temp, status);
temp+=1.5;
delay(500);
}
