float rawToVoltage(int raw){
  float voltage = (float)raw/4095 * 3.3;
  return voltage;
}

bool isLowBattery(float volts){
  return volts < 3.4;

}

void setup() {
  // put your setup code here, to run once:

Serial.begin(115200);
pinMode(2, OUTPUT);

int raws[4] = {4095, 3900, 2048, 0};

for (int i = 0; i < 4; i++){
  float v = rawToVoltage(raws[i]);
  Serial.printf("Raw: %d | %.2f V | Low: %d\n", raws[i], v, isLowBattery(v));
}

int raw1 = 4095;
int raw2 = 3900;
int raw3 = 2048;
int raw4 = 0;
float volts1 = rawToVoltage(raw1);
float volts2 = rawToVoltage(raw2);
float volts3 = rawToVoltage(raw3);
float volts4 = rawToVoltage(raw4);
Serial.printf("Raw: %d | %.2f V | Low: %d\n", raw1, volts1, isLowBattery(volts1));
Serial.printf("Raw: %d | %.2f V | Low: %d\n", raw2, volts2, isLowBattery(volts2));
Serial.printf("Raw: %d | %.2f V | Low: %d\n", raw3, volts3, isLowBattery(volts3));
Serial.printf("Raw: %d | %.2f V | Low: %d\n", raw4, volts4, isLowBattery(volts4));
}

void loop() {
  // put your main code here, to run repeatedly:

}
