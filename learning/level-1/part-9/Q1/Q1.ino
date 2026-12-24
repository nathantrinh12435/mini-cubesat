const int LED_PIN =  2;
const int ADC = 4095;
const float REF_VOLT = 3.3;
const float LOW_THRESH = 3.4;

float rawToVoltage(int raw){
  float voltage = (float)raw/ADC * REF_VOLT;
  return voltage;
}

bool isLowBattery(float volts){
  return volts < LOW_THRESH;

}

void setup() {
  // put your setup code here, to run once:

Serial.begin(115200);
pinMode (LED_PIN, OUTPUT);

int raws[] = {ADC, 3900, 2048, 0};
const int LEN = sizeof(raws) / sizeof(raws[0]);

for (int i = 0; i < LEN; i++){
  float v = rawToVoltage(raws[i]);
  Serial.printf("Raw: %d | %.2f V | Low: %d\n", raws[i], v, isLowBattery(v));
}
}

void loop() {
  // put your main code here, to run repeatedly:

}
