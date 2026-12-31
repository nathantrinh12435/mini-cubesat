#include <WiFi.h>
#include <WebServer.h>

char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD";

WebServer server(80);

void showHome(){
  unsigned long seconds = millis()/1000;
  
  String page = "<h1>NathanSat</h1>";
  page += "<p>Uptime: ";
  page += String(seconds);
  page += " seconds</p>";
  
  server.send(200, "text/html", page);
}


void setup() {
  // runs once
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  
  while (WiFi.status() != WL_CONNECTED){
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

}
