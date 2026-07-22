const int RED = A3;

void setup() {
  Serial.begin(9600);
  pinMode(RED, OUTPUT);
  digitalWrite(RED, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();

    if (cmd == "ON") {
      digitalWrite(RED, HIGH);
    } else if (cmd == "OFF") {
      digitalWrite(RED, LOW);
    }
  }
}
