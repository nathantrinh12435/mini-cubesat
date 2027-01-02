#include <WiFi.h>
#include <MPU6050_light.h>

MPU6050 mpu(Wire);
float axOff = 0;
float ayOff = 0;
float azOff = 0;
unsigned long lastTime = 0;

void setup() {
  // runs once
  Serial.begin(115200);
  Wire.begin(21,22);
  mpu.begin();
  
  float sumx =0;
  float sumy = 0;
  float sumz =0;
  
  for(int i = 0; i <100;i++){
    mpu.update();
    sumx += mpu.getAccX();
    sumy += mpu.getAccY();
    sumz += mpu.getAccZ();
    delay(5);
  }
  axOff = sumx / 100;
  ayOff = sumy /100;
  azOff = sumz /100 - 1;
  
  Serial.printf("Off:\nX: %.2f | Y: %.2f | Z: %.2f\n", axOff, ayOff, azOff);
  Serial.println("Values:");
}

void loop() {
  // runs over and over    
  unsigned long now = millis();
  if (now - lastTime >= 1000){
    mpu.update();
    
    float x = mpu.getAccX() - axOff;
    float y = mpu.getAccY() - ayOff;
    float z = mpu.getAccZ() - azOff;
    
    Serial.printf("X: %.2f | Y: %.2f | Z: %.2f\n", x, y, z);
    
    
    lastTime = now;
  }

}
