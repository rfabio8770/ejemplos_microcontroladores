
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(2, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  boolean estado = digitalRead(2);

  if (!estado)
    Serial.println("Hay gases");
   else
    Serial.println("Sin presencia de gases");
}
