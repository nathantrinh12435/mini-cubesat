#include <WiFi.h>
#include <Adafruit_BME280.h>
#include <MPU6050_light.h>
#include <WebServer.h>

MPU6050 mpu(Wire);
Adafruit_BME280 bme;
WebServer server(80);
float axOff; float ayOff; float azOff;
unsigned long lastTime = 0;
int count = 0;
bool mpuOk = false;
bool bmeOk = false;
char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD";
const int ledpin = 2;
char* status = "";

struct Packet{
  int id;
  float temp;
  float hum;
  float pressure;
  float ax;
  float ay;
  float az;
  bool sensorOk;
};

Packet latest;

Packet readSensor(){
  count++;
  Packet p;
  
  p.id = count;
  if(bmeOk == true){
    p.temp = bme.readTemperature();
    p.hum = bme.readHumidity();
    p.pressure = bme.readPressure()/100;
  }
  if (bmeOk == false){
    p.temp = 0;
    p.hum = 0;
    p.pressure = 0;
  }
  if(mpuOk == 0){
     p.ax = (mpu.getAccX() - axOff)*9.81;
     p.ay = (mpu.getAccY() - ayOff)*9.81;
     p.az = (mpu.getAccZ() - azOff)*9.81;
  }
  if(mpuOk != 0){
     p.ax = 0;
     p.ay = 0;
     p.az = 0;
  }
  if (bmeOk == true && mpuOk == 0){
    p.sensorOk = true;
  }else{
    p.sensorOk = false;
  }
  if(p.temp > 24){
    status = "HOT";
  }else{
    status = "OK";
  }
  return p;
}

String makePage(Packet p){
  String page = "<meta http-equiv='refresh' content='2'>";
  page += "<meta name ='viewport' content='width=device-width'>";
  page += "<h1>NathanSat</h1>";
  page += "<p>Status: " + String(status) +"</p>";
  page+= "<p>ID: " + String(p.id) + "</p>";
  page+= "<p>Temp: " + String(p.temp) + " C </p>";
  page+= "<p>Humidity: " + String(p.hum) + " %</p>";
  page+= "<p> Pressure: " + String(p.pressure) + " hPa</p>";
  page += "<p>ax: "+ String(p.ax, 2) + " m/s^2</p>";
  page += "<p>ay: "+ String(p.ay, 2) + " m/s^2</p>";
  page += "<p>az: "+ String(p.az, 2)+ " m/s^2</p>";
  page += "<p>Sensor: " + String(p.sensorOk)+ "</p>";
  return page;
}

void showHome(){
  server.send(200, "text/html", makePage(latest));
}


void setup() {
  // runs once
  Serial.begin(115200);
  Wire.begin(21, 22);
  WiFi.begin(ssid,password);
  pinMode(ledpin, OUTPUT);
  
  bmeOk = bme.begin(0x76);
  if(!bmeOk){
    Serial.print("BME not there   ");
  }
  
  mpuOk = mpu.begin();
  if (mpuOk != 0){
    Serial.println("MPU not there");
  }
  
  float sumx = 0; float sumy = 0; float sumz = 0;
  
  for(int i = 0; i< 100; i++){
    mpu.update();
    sumx += mpu.getAccX();
    sumy += mpu.getAccY();
    sumz += mpu.getAccZ();
    delay(5);
  }
  
  axOff = sumx/100;
  ayOff = sumy/100;
  azOff = sumz/100 - 1;
  
  Serial.println();
  while (WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    delay(500);
  }
  
  Serial.println();
  Serial.print("Address: ");
  Serial.println(WiFi.localIP());
  
  latest = readSensor();
  server.on("/", showHome);
  server.begin();
}

void loop() {
  // runs over and over
  server.handleClient();
  
  unsigned long now = millis();
  
  if(now - lastTime >= 1000){
    bmeOk = bme.begin(0x76);
    mpuOk = mpu.begin();
    
    mpu.update();
    latest = readSensor();
    
    if(latest.temp > 24){
      digitalWrite(ledpin, HIGH);
    }else{
      digitalWrite(ledpin, LOW);
    }
    
    lastTime = now;
  }
}
