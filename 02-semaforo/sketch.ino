int rojo = 2;
int amarillo = 3;
int verde = 4;

void setup() {
  pinMode(rojo, OUTPUT);
  pinMode(amarillo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void loop() {

  digitalWrite(rojo, HIGH);
  delay(5000);

  digitalWrite(rojo, LOW);
  digitalWrite(verde, HIGH);
  delay(5000);

  digitalWrite(verde, LOW);
  digitalWrite(amarillo, HIGH);
  delay(2000);

  digitalWrite(amarillo, LOW);
}