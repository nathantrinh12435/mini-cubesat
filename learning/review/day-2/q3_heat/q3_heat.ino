float temp = 30;
int ledpin = 2;
const char*  status = "";

void setup() {
  // runs once
Serial.begin(115200); 
pinMode(ledpin, OUTPUT);
}

void loop() {
  // runs over and over
  
if (temp <= 40){
  status = "OK";
  digitalWrite(ledpin, LOW);
  Serial.printf("Temp: %.1f | Status: %s\n", temp, status); 
  temp += 1.5;
}else if(temp > 70){
  status = "COOLING SYSTEMS ACTIVATED\n";
  Serial.printf(status);
  temp -= 40;
}else if (temp > 40){
  status = "WARNING: HOT";
  digitalWrite(ledpin, HIGH);
  Serial.printf("Temp: %.1f | Status: %s\n", temp, status);
  temp += 1.5;
}
delay(1000); 
}
