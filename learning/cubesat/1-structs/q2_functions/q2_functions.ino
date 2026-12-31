struct Packet{
  int id;
  float temp;
  float hum;
  float pressure;
  bool sensorOK;
};

int count = 0;
Packet readSensors(){
  count++;
  Packet p = {count, random(200,251)/10.0, random(300,501)/10.0, 1013.2, true};
  return p; 
}

void printPacket(Packet p){
  Serial.printf("Id: %d | Temp: %.1f | Humidity: %.1f | Pressure: %.1f | Sensor: %d\n", 
  p.id, p.temp, p.hum, p.pressure, p.sensorOK);
}

void setup() {
  // runs once
Serial.begin(115200);
}

void loop() {
  // runs over and over
Packet p1 = readSensors();
printPacket(p1);
delay(1000);
}
