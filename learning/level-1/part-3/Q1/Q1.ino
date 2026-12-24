void setup() {
  // put your setup code here, to run once:




// this is how you declare an int (this way x can only hold whole numbers)
int x = 5;

// this way is also fine as long as int comes first you can change x later like this without int infront
x = 10;

//float numbers (6-7 sig figs)
float y = 1.01;
y = 2.05;

// beyond here is practice problem 1 
 int packetCount = 0;
 float temp = 21.5;
 bool sensorOK = true;
 char mode = 'N';

Serial.begin(115200);

}

void loop() {
  // put your main code here, to run repeatedly:
 int packetCount = 0;
 float temp = 21.5;
 bool sensorOK = true;
 char mode = 'N';

Serial.print("Packets: ");
Serial.print(packetCount);
Serial.print(" | Temp: ");
Serial.print(temp);
Serial.print(" C | Sensor OK: ");
Serial.print(sensorOK);
Serial.print(" | Mode: ");
Serial.println(mode);
delay(1000);

}
