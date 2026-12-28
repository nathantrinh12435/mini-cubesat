float volts = 4.2;
const char * status = "";
void setup() {
  // runs once
Serial.begin(115200);
}

void loop() {
  // runs over and over
if (volts >= 3.7){
    status = "GOOD";
}else if(volts < 3.7 && volts >= 3.4){
  status = "LOW";
}else if (volts < 3.4){
  status = "CRITTICAL";
} 
Serial.printf("Voltage: %.1f V | Status : %s\n", volts, status);

volts -= 0.1;
delay(1000);
}
