#define LED 0
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Encendiendo el LED");
  digitalWrite(LED, HIGH);
  delay(250);
  Serial.println("Apagando el LED");
  digitalWrite(LED, LOW);
  delay(250);
}
