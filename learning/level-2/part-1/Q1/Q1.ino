const int LED_PIN = 2;
const int BUTTON_PIN = 0; 

void setup() {
  // put your setup code here, to run once:

Serial.begin(115200);
pinMode(LED_PIN, OUTPUT);
pinMode(BUTTON_PIN, INPUT_PULLUP);



}

void loop() {
  // put your main code here, to run repeatedly:

int state = digitalRead(BUTTON_PIN);

if (state == LOW){
  Serial.println("PRESSED");
  digitalWrite(LED_PIN, HIGH);
}else{
  Serial.println("RELEASED");
  digitalWrite(LED_PIN, LOW);

}
delay(100);

}
