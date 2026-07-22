const int RED = A3;
const int YELLOW = A4;
const int GREEN = A5;

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
}

void allOff() {
  digitalWrite(RED, LOW);
  digitalWrite(YELLOW, LOW);
  digitalWrite(GREEN, LOW);
}

void loop() {
  allOff();
  digitalWrite(RED, HIGH);
  delay(5000);

  digitalWrite(YELLOW, HIGH);
  delay(2000);

  allOff();
  digitalWrite(GREEN, HIGH);
  delay(5000);

  allOff();
  digitalWrite(YELLOW, HIGH);
  delay(2000);
}
