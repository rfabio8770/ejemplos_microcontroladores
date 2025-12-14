int i;


void setup() {
  Serial.begin(9600);
  Serial.println("Seno,Cos:");
  delay(200);
}

void loop() {
  float ysen = 220 * sin((PI / 180.0) * i);
  float ycos = 220 * cos((PI / 180.0) * i);
  Serial.print(ysen);
  Serial.print(",");
  Serial.println(ycos);
  delay(1);
  i++;

}
