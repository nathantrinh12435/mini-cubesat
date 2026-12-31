struct packet{
  int id;
  float temp;
  float hum;
  float pressure;
  bool sensorOK;
};

char line[50];
packet p = {1, 21.5, 40.2, 1013.2, true};

void setup() {
  // runs once
  Serial.begin(115200);
  Serial.println("Id,Temp,Humidity,Pressure,OK");
  snprintf(line, sizeof(line), "%d,%.1f,%.1f,%.1f,%d",
  p.id, p.temp, p.hum, p.pressure, p.sensorOK);
  Serial.println(line);
}

void loop() {
  // runs over and over

}
