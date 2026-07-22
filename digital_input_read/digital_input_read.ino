const int INPUT_PIN = A1;

void setup() {
  Serial.begin(9600);
  pinMode(INPUT_PIN, INPUT);
}

void loop() {
  int value = digitalRead(INPUT_PIN);
  Serial.print("A1: ");
  Serial.println(value);
  delay(500);
}
