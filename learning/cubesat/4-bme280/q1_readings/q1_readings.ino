#include <WiFi.h>
#include <Adafruit_BME280.h>

unsigned long lastTime = 0;

Adafruit_BME280 bme;

void setup() {
  // runs once
  Serial.begin(115200);
  Wire.begin(21,22);
  bme.begin(0x76);
}

void loop() {
  // runs over and over
  unsigned long now = millis();
  if(now - lastTime >= 1000){
    float temp = bme.readTemperature();
    float hum = bme.readHumidity();
    float pressure = bme.readPressure()/100;
    
    Serial.printf("Temp: %.1f C | Humidity %.1f %% | Pressure: %.1f hPa\n", 
    temp, hum, pressure);
    lastTime = now;
  }
}
