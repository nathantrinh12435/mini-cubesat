#include <WiFi.h>
#include <Adafruit_BME280.h>
#include <WebServer.h>

const int ledpin = 2;
WebServer server(80);
Adafruit_BME280 bme;
int count = 0;
bool bmeOk = false;
char * status = "";
char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD";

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
unsigned long lastTime = 0;

Packet readSensor(){
  count++;
  Packet p;
  
  if(bmeOk){
    p.id = count;
    p.temp = bme.readTemperature();
    p.hum = bme.readHumidity();
    p.pressure = bme.readPressure()/100;
    p.ax = random(-5,6)/10.0;
    p.ay = random(-5,6)/10.0;
    p.az = 9.8;
    p.sensorOk = true;
  }else{
    p.id = count;
    p.temp = 0;
    p.hum = 0;
    p.pressure = 0;
    p.ax = random(-5,6)/10.0;
    p.ay = random(-5,6)/10.0;
    p.az = 9.8;
    p.sensorOk = false;
  }
  return p;
  
}

String makePage(Packet p){
  if (p.temp > 24){
    status = "HOT";
  }else{
    status = "OK";
  }
  String page = "<meta http-equiv='refresh' content='2'>";
  page += "<meta name ='viewport' content='width=device-width'>";
  page += "<h1>NathanSat</h1>";
  page += "<p>Status: " + String(status) + "</p>";
  page += "<p>ID: "+ String(p.id) +"</p>";
  page += "<p>Temp: "+ String(p.temp, 1) + " C</p>";
  page += "<p>Humidity: "+ String(p.hum, 1) +" %%</p>";
  page += "<p>Pressure: "+ String(p.pressure, 1) +" hPa</p>";
  page += "<p>ax: "+ String(p.ax, 1) +"</p>";
  page += "<p>ay: "+ String(p.ay, 1) +"</p>";
  page += "<p>az: "+ String(p.az, 1)+"</p>";
  page += "<p>Sensor: "+ String(p.sensorOk)+"</p>";
  return page;
}

void showHome(){
  server.send(200, "text/html", makePage(latest));
}

void setup() {
  // runs once
  Serial.begin(115200);
  Wire.begin(21,22);
  pinMode(ledpin,OUTPUT);
  WiFi.begin(ssid, password);
  
  bmeOk = bme.begin(0x76);
  
  if (!bmeOk){
    Serial.println("BME not found");
  }
  latest = readSensor();
  while(WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    delay(500);
  }
  
  Serial.println();
  Serial.print("Address:");
  Serial.println(WiFi.localIP());
  
  server.on("/", showHome);
  server.begin();
}

void loop() {
  // runs over and over
  server.handleClient();
  unsigned long now = millis();
  if(now - lastTime >= 1000){
     if (bmeOk == false){
       bmeOk = bme.begin(0x76);
     }
     latest = readSensor();
     if(latest.temp > 24){
       digitalWrite(ledpin, HIGH);
     }else{
       digitalWrite(ledpin, LOW);
     }
    lastTime = now;
  }
}
