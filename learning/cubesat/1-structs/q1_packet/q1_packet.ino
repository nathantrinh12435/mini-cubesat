struct Packet {
  int id;
  float temp;
  float humidity;
  float pressure;
  bool sensorOK;
};

Packet p = {1, 21.5, 40.2, 1013.2, true};

void setup() {
  // runs once
Serial.begin(115200);
Serial.printf("Id: %d | Temp: %.1f | Humidity: %.1f | Pressure: %.1f | Sensor: %d\n", 
p.id, p.temp, p.humidity, p.pressure, p.sensorOK);
}

void loop() {
  // runs over and over

}
