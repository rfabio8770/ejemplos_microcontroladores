void setup() {
  DDRD = B00001100;
  PORTD = B0000100;
}

void loop() {
  // hacer un XOT con los bits 2 y 3 que están contectados al puerto D del Arduino.
  PORTD = PORTD ^ B0001100;
  delay(100);
  // PORTD = B00001000;
  // delay(100);
}
