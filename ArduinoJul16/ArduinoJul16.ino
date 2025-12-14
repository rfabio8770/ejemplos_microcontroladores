int x = 1;
int y = 2;
int z = 3;
const int DL = 1000;
void setup() {
  
  Serial.begin(9600);
}

void loop() {
  x += 1;
  y += 2;
  z += 3;
  Serial.print(x);
  Serial.print("#");
  Serial.print(y);
  Serial.print("#");
  Serial.println(z);
  delay(DL);

}
