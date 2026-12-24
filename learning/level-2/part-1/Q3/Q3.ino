const int LED_PIN = 2;
const int BUTTON_PIN = 0;
int brightness = 0;
const int BRIGHTNESS_REF = 0;
int lastState = HIGH;


void setup() {
  // put your setup code here, to run once:
pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);
Serial.begin(115200);
Serial.printf("Brightness: %d\n", brightness);
analogWrite(LED_PIN, brightness);

}

void loop() {
  // put your main code here, to run repeatedly:
int state = digitalRead(BUTTON_PIN);
if (lastState == HIGH && state == LOW){
  delay(20);
  if (brightness == 255){
    brightness = BRIGHTNESS_REF;
  }else if (brightness == 0){
    brightness += 64;
  }else if (brightness == 64){
    brightness+=64;
  }else{
    brightness += 127;
  }
  Serial.printf("Brightness: %d\n", brightness);
  analogWrite(LED_PIN, brightness);
}
lastState = state;
}
