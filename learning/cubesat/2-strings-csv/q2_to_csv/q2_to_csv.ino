unsigned long lastTime = 0;


struct packet{
  int id;
  float temp;
  float hum;
  float pressure;
  bool sensorOn;
};

int count = 0;
packet readSensor(){
  count++;
  packet p = {count, random(200,251)/10.0, random(300,501)/10.0, 1013.2, true};
  return p; 
    
 };


String readLine(packet p){
  char line[50];
  snprintf(line, sizeof(line), "%d,%.1f,%.1f,%.1f,%d",p.id, p.temp,p.hum, 
  p.pressure,p.sensorOn);
  return String(line);
}

void setup() {
  // runs once
  Serial.begin(115200); 
  Serial.println("Id,temp,humidity,pressure,SensorOn");

}

void loop() {
  // runs over and over
  unsigned long now = millis();
  if(now - lastTime >= 1000){
    packet data = readSensor();
    String msg = readLine(data);
    Serial.println(msg);
    lastTime = now;
  }
}
