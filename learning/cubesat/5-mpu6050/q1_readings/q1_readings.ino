#include <WiFi.h>
#include <MPU6050_light.h>

MPU6050 mpu(Wire);
float axOff;
unsigned long lastTime = 0;

void setup() {
  // runs once
  Serial.begin(115200);
  Wire.begin(21,22);
   
  if(mpu.begin() == 0){
    Serial.println("MPU is there");
  }else{
    Serial.println("MPU not found");
  }
  
  
}

void loop() {
  // runs over and over
  unsigned long now = millis();
  if(now- lastTime >=1000){
     if(mpu.begin() != 0){
      Serial.println("MPU not found");
    }
  mpu.update();
  
  Serial.printf("X: %.2f | Y: %.2f | Z: %.2f\n",
  mpu.getAccX(), mpu.getAccY(), mpu.getAccZ());
    
  lastTime = now;
  }
}
