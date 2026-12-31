#include <WiFi.h>
#include <WebServer.h>

char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD";
int id_count = 0;
const int ledpin = 2;

WebServer server(80);
unsigned long lastTime = 0;
const char * status = "";

struct Packet {
  int id;
  float temp;
  float hum;
  float pressure;
  float ax;
  float ay;
  float az;
  bool sensorOK;
};

Packet latest;

Packet readSensor(){
  id_count++;
  Packet p {id_count, 
  random(200, 251)/10.0, 
  random(300, 501)/10.0, 
  1013.2, 
  random(-5, 6)/10.0, 
  random(-5, 6)/10.0, 
  9.8, 
  true};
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
  page += "<p>Temp: "+ String(p.temp, 1) +"</p>";
  page += "<p>Humidity: "+ String(p.hum, 1) +"</p>";
  page += "<p>Pressure: "+ String(p.pressure, 1) +"</p>";
  page += "<p>ax: "+ String(p.ax, 1) +"</p>";
  page += "<p>ay: "+ String(p.ay, 1) +"</p>";
  page += "<p>az: "+ String(p.az, 1)+"</p>";
  page += "<p>Sensor: "+ String(p.sensorOK)+"</p>";

  return page;
}

void showHome(){
  server.send(200, "text/html", makePage(latest));
}


void setup() {
  // runs once
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  pinMode(ledpin, OUTPUT);
  latest = readSensor();
  
  while(WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    delay(500);
  }
  
  Serial.println();
  Serial.print("Address: ");
  Serial.println(WiFi.localIP());
  
  server.on("/", showHome);
  server.begin();
}

void loop() {
  // runs over and over
  server.handleClient();
  unsigned long now = millis();
  if (now - lastTime >= 1000){
    latest = readSensor();
    if(latest.temp > 24){
      digitalWrite(ledpin, HIGH);
    }else{
      digitalWrite(ledpin, LOW);
    }
    lastTime = now;
  }
}
