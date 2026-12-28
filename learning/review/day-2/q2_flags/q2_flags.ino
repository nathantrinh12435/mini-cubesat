float temp = 45.1;
float voltage = 3.1;
int packetCount = 120;
 

void setup() {
  // runs once
Serial.begin(115200);

}

void loop() {
  // runs over and over

Serial.printf("Hot: %d | Lowbatt: %d | Inrange: %d | Even: %d\n", 
        temp>40, 
        voltage < 3.3, 
        temp <= 40 && temp >= -10,
        packetCount % 2 == 0);
delay(2000);
}
