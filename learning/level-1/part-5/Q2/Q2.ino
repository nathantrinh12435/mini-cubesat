float temp = 45.1;
float voltage = 3.1;
int packetCount = 120;

void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
Serial.printf("Hot: %d | Lowbatt: %d | InRange: %d | Even: %d\n", temp > 40, voltage < 3.3, temp >= -10 && temp <= 40, packetCount%2 == 0);
delay(2000);



}


