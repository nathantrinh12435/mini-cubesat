int ledpin = 2;
int pacCount = 0;
float temp = 21.5;
bool sensorOK = true;
char mode = 'N';

void setup() {
  // runs once
Serial.begin(115200);

}

void loop() {
  // runs over and over
Serial.print("Packets: ");
Serial.print(pacCount);
Serial.print(" | Temp: ");
Serial.print( temp);
Serial.print(" | Sensor: ");
Serial.print( sensorOK);
Serial.print(" | Mode: ");
Serial.print( mode);
Serial.println();
delay(1000);
}
