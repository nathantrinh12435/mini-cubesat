const int LED_PIN = 2;
const float TEMP_START = 15 ;
const float TEMP_STEP = 1.5;
const float TEMP_LIMIT = 35;
const int LOOP_MS = 500;

float temp = TEMP_START;

void setup() {
  // put your setup code here, to run once:

pinMode(LED_PIN, OUTPUT);
Serial.begin(115200);



}

void loop() {
  // put your main code here, to run repeatedly:

if (temp > TEMP_LIMIT){
  Serial.printf("Temp: %.2f C | HEAT WARNING\n", temp);
  digitalWrite(LED_PIN, HIGH);


}else{
  Serial.printf("Temp: %.2f C | OK\n", temp);
  digitalWrite(LED_PIN, LOW);

}
temp += TEMP_STEP;
delay(LOOP_MS);


}
