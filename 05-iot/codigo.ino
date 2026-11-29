void setup() {
  Serial.begin(9600);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
}

void loop() {
  int leitura = analogRead(A0);
  float tensao = leitura * 5.0 / 1023.0;
  float temperatura = (tensao - 0.5) * 100.0;
  Serial.println(temperatura);

  digitalWrite(8, LOW);
  digitalWrite(9, LOW);
  digitalWrite(10, LOW);

  if (temperatura < 28) {
    digitalWrite(8, HIGH);
  } else if (temperatura < 32) {
    digitalWrite(9, HIGH);
  } else {
    digitalWrite(10, HIGH);
  }

  delay(500);
}
