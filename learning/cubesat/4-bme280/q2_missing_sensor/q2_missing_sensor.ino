#include <WiFi.h>
#include <Adafruit_BME280.h>

Adafruit_BME280 bme;
bool bmeOK = false;
unsigned long lastTime = 0;

void setup() {
  // runs once
  Serial.begin(115200);
  Wire.begin(21,22);
  
  bmeOK = bme.begin(0x76);
  
  if (!bmeOK){
    Serial.println("BME not found");
  }
}

void loop() {
  // runs over and over
   unsigned long now = millis();
  if(now - lastTime >= 1000){
    if (bmeOK){
      float temp = bme.readTemperature();
    float hum = bme.readHumidity();
    float pressure = bme.readPressure()/100;
    
    Serial.printf("Temp: %.1f C | Humidity %.1f %% | Pressure: %.1f hPa\n", 
    temp, hum, pressure);
    lastTime = now;
     
    }else{
      Serial.println("No BME data");
      lastTime = now;
  }
  }
}
