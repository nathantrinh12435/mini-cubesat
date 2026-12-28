int ledpin = 2;
int raws[] = {4095, 3900, 2048, 0};
const int LEN = sizeof(raws) / sizeof(raws[0]);
const float lowThresh = 3.4;
const float refVolts = 3.3;
const int rawMax = 4095;


float rawToVolts(int raw){
  return float(raw)/rawMax*refVolts ;
}

bool isLowBatt(float volts){
  return volts < lowThresh;
}


void setup() {
  // runs once
Serial.begin(115200);
for(int i = 0; i < LEN; i++){
  float volts = rawToVolts(raws[i]);
  Serial.printf("raw value: %d | Volts: %.1f V | Flag: %d \n", raws[i], volts, isLowBatt(volts));
}
}

void loop() {
  // runs over and over

}
