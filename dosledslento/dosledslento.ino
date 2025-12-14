#define LED1  2
#define LED2 3
void setup() {
 pinMode(LED1, OUTPUT);
 pinMode(LED2, OUTPUT);
 digitalWrite(LED1, HIGH);
 digitalWrite(LED2, LOW);
}

void loop() {
  digitalWrite(LED1, !digitalRead(LED1));
  digitalWrite(LED2, !digitalRead(LED2));
  delay(100);
}
