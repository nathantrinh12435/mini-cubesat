#include <WiFi.h>

void setup() {
  // runs once
Serial.begin(115200);
WiFi.mode(WIFI_STA);
Serial.println(WiFi.macAddress());
}

void loop() {
  // runs over and over

}
