void setup() {
  pinMode(18, OUTPUT);
  pinMode(19, OUTPUT);
}

void loop() {
  digitalWrite(18, HIGH);
  digitalWrite(19, LOW);
  delay(1000);
  digitalWrite(19, HIGH);
  digitalWrite(18, LOW);
  delay(1000);
}
