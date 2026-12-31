const int ledpin = 2;
bool ledOn = true;

#include <WiFi.h>

char ssid[] = "YOUR_WIFI_NAME";
char password[] = "YOUR_WIFI_PASSWORD"; 


void setup() {
  // runs once
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  pinMode(ledpin, OUTPUT);
  
  while(WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    digitalWrite(ledpin, HIGH);
    delay(250);
    digitalWrite(ledpin,LOW);
    delay(250);
  }
  digitalWrite(ledpin, HIGH);
  Serial.println();
  Serial.print("Connected! Address:");
  Serial.println(WiFi.localIP());
}

void loop() {
  // runs over and over

}
