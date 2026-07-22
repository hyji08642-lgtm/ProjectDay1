const int BUTTON_PIN = A0;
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
      Serial.println("ON");
    }
  } else if (lastState == LOW && state == HIGH) {
    delay(50);
    if (digitalRead(BUTTON_PIN) == HIGH) {
      Serial.println("OFF");
    }
  }

  lastState = state;
  delay(10);
}
