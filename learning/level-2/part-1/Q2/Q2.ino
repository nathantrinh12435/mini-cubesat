const int LED_PIN = 2;
const int BUTTON_PIN = 0;
const int STEPS_MS = ceil(2000.0/512);



void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);


}

void loop() {
  // put your main code here, to run repeatedly:

for (int i = 0; i <= 255; i++){
  analogWrite(LED_PIN, i);
  delay(STEPS_MS);
}
for(int i = 255; i >= 0; i--){
  analogWrite(LED_PIN, i);
  delay(STEPS_MS);
}

}