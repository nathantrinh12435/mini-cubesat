#include <WiFi.h>
#include <WebServer.h>

char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD";

WebServer server(80);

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

Packet readPacket(){
  Packet p {1, 21.5, 40.2, 1013.2, 0.1, -0.2, 9.8, true};
  return p;
}

String makePage(Packet p){
  String page = "<h1>NathanSat</h1>";
  page += "<p>ID: "+ String(p.id) +"</p>";
  page += "<p>Temp: "+ String(p.temp) +"</p>";
  page += "<p>Humidity: "+ String(p.hum) +"</p>";
  page += "<p>Pressure: "+ String(p.pressure) +"</p>";
  page += "<p>ax: "+ String(p.ax) +"</p>";
  page += "<p>ay: "+ String(p.ay) +"</p>";
  page += "<p>az: "+ String(p.az)+"</p>";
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
  latest = readPacket();
  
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
}
