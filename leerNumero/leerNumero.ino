int numeroParpadeos;
String str = "Cuantos parpadeos?";
int i;
int tiempoParpadeo = 500;

void setup() {
  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(str);

  while(Serial.available() == 0) {
    
  }

  numeroParpadeos = Serial.parseInt();
  for(i = 1; i <= numeroParpadeos; ++i)
  {
    digitalWrite(LED_BUILTIN, HIGH);
    delay(tiempoParpadeo);
    digitalWrite(LED_BUILTIN, LOW);
    delay(tiempoParpadeo);
  }
}
