int ledpin = 2;
unsigned long lastTime = 0;
unsigned long ledms = 0;
bool ledOn = true;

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
}

void printPacket(Packet p){
  Serial.printf("Id: %d | Temp: %.1f | Humidity: %.1f | Pressure: %.1f | ax: %.1f | ay: %.1f | az: %.1f | Sensor: %d\n", 
  p.id, p.temp, p.hum, p.pressure, p.ax, p.ay, p.az, p.sensorOK);
}

void setup() {
  // runs once
Serial.begin(115200);
pinMode(ledpin, OUTPUT);
}

void loop() {
  // runs over and over
  
  unsigned long now = millis();
  if(now - lastTime >= 1000){  
    Packet p1 = readSensor();
    printPacket(p1);
    lastTime = now;
  }
  if (now - ledms >= 250){
    digitalWrite(ledpin, ledOn);
    ledOn = !ledOn;
    ledms = now;
  }
}
