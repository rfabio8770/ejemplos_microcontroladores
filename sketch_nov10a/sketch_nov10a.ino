

#define LED 2
void setup() {
  pinMode(LED, OUTPUT);
  // pinMode(5, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  // digitalWrite(5, HIGH);
  delay(250);
  digitalWrite(LED, LOW);
  // digitalWrite(5, LOW);
  delay(250);
}
