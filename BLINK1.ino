#define BROCHE_LED_ROUGE 2
void setup() {
  pinMode(BROCHE_LED_ROUGE, OUTPUT);
}
void loop() {

  digitalWrite(BROCHE_LED_ROUGE, HIGH);
  delay(1000);
  digitalWrite(BROCHE_LED_ROUGE, LOW);    
  delay(1000);
  