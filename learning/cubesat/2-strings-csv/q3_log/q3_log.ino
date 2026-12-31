unsigned long lastTime = 0;
const char* status;

struct Packet{
  int id;
  float temp;
  float hum;
  float pressure;
  float ax;
  float ay;
  float az;
  bool sensorOK;
};


int count = 0;
Packet readSensor(){
  count++;
  Packet p = {
  count, 
  random(200, 251)/10.0, 
  random(300,501)/10.0, 
  1013.2, 
  random(-5, 6)/10.0, 
  random(-5, 6)/10.0, 
  9.8, 
  true};
  return p;
};

String lineCVS(Packet p, unsigned long now){
  char line[120];
  snprintf(line, sizeof(line), "%lu,%d,%.1f,%.1f,%.1f,%.1f,%.1f,%.1f,%d", 
  now, p.id, p.temp, p.hum, p.pressure,p.ax, p.ay,p.az, p.sensorOK);
  return String(line);
}

void setup() {
  // runs once
  Serial.begin(115200);
  Serial.println("Time,Id,Temp,Humidity,Pressure,ax,ay,az,SensorOn,Status");

}

void loop() {
  // runs over and over
  unsigned long now = millis();
  if(now - lastTime >=1000){
    Packet data = readSensor();
      if (data.temp > 24.0){
        status = "HOT";
      }else{
        status = "OK";
    }
    
    String msg = lineCVS(data, now);
    msg +=",";
    msg += status;
    Serial.println(msg);
    lastTime = now;
  }
}
