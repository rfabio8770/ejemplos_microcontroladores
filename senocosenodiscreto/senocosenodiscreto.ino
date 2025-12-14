int i;


void setup() {
  Serial.begin(9600);
  Serial.println("Seno,Cos:");
  delay(200);
}

void loop() {
  float ysen = 220 * sin((PI / 180.0) * i);
  float ycos = 220 * cos((PI / 180.0) * i);
  if (ysen >= 110.0 && ysen <= 220.0) 
  { 
    Serial.print(1);
  } else if (ysen >= -220.0 && ysen <= -110.0) {
    Serial.print(-1);
  } else 
    Serial.print(0);
  Serial.print(",");
  if (ycos >= 110.0 && ycos <= 220.0) 
    Serial.println(1);
  else if (ycos >= -220.0 && ycos <= -110.0)
    Serial.println(-1);
  else
    Serial.println(0);
  delay(1);
  i++;

}
