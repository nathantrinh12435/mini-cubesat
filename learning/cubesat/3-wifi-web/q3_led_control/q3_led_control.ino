#include <WiFi.h>
#include <WebServer.h>

char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD";

WebServer server(80);

const int ledpin = 2;

void showHome(){
  String page = "<h1>Led Control</h1>";
  server.send(200, "text/html", page);
}

void ledOn(){
  digitalWrite(ledpin, HIGH);
  
  String page = "<h1>Led On</h1>";
  server.send(200, "text/html", page);
}

void ledOff(){
  digitalWrite(ledpin, LOW);
  
  server.send(200,"text/html", "<h1>Led off</h1>");
}



void setup() {
  // runs once
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  pinMode(ledpin, OUTPUT);
  
  while (WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    delay(500);
    
  }
  Serial.println();
  Serial.print("Addess:");
  Serial.println(WiFi.localIP());
  
  server.on("/", showHome);
  server.on("/on", ledOn);
  server.on("/off", ledOff);
  server.begin();
}

void loop() {
  // runs over and over
  server.handleClient();

}
