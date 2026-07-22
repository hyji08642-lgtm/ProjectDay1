const int BUTTON_PIN = A0;
int count = 0;
int lastState = HIGH;

void setup() {
  Serial.begin(9600);
  pinMode(BUTTON_PIN, INPUT);
  lastState = digitalRead(BUTTON_PIN);
}

void loop() {
  int state = digitalRead(BUTTON_PIN);

  if (lastState == HIGH && state == LOW) {
    delay(50);
    if (digitalRead(BUTTON_PIN) == LOW) {
      count++;
      Serial.print("횟수: ");
      Serial.println(count);
    }
  }

  lastState = state;
  delay(10);
}
