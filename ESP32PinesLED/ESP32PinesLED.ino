
int pines[] {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
void setup() {
  int i = 0;
  while (i < 10)
  {
    pinMode(pines[i], OUTPUT);
  }

}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i = 0; i < 10; ++i)
  {
    digitalWrite(pines[i], HIGH);
    delay(250);
  }
  for(int i = 0; i < 10; ++i)
  {
    digitalWrite(pines[i], LOW);
    delay(250);
  }

}
