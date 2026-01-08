#define BROCHE_LED_ROUGE 2
void setup() {
  Serial.begins(9600);
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
}
void loop() {

  digitalWrite(2, HIGH);
  delay(1000);
  digitalWrite(2, LOW);    
  delay(1000);

  digitalWrite(2, HIGH);
  delay(1000);
  digitalWrite(2, LOW);    
  delay(1000);

  Digital.write(5,HIGH);
  Serial.print('Alumée');
  delay(1000);

  Digital.write(5,LOW);
  Serial.print('éteinte');
  Delay(1000);
}