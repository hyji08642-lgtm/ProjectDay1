const int LED_COUNT = 9;
const int ledPins[LED_COUNT] = {2, 3, 4, 5, 6, 7, 8, 9, 10};
const int PATTERN_COUNT = 3;
const int DELAY_TIME = 300;

int currentPattern = 0;

void setup() {
  for (int i = 0; i < LED_COUNT; i++) {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }
}

void patternAllBlink() {
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < LED_COUNT; j++)
      digitalWrite(ledPins[j], HIGH);
    delay(DELAY_TIME);
    for (int j = 0; j < LED_COUNT; j++)
      digitalWrite(ledPins[j], LOW);
    delay(DELAY_TIME);
  }
}

void patternSequential() {
  for (int i = 0; i < LED_COUNT; i++) {
    for (int j = 0; j < LED_COUNT; j++)
      digitalWrite(ledPins[j], (j == i) ? HIGH : LOW);
    delay(DELAY_TIME);
  }
  for (int i = LED_COUNT - 1; i >= 0; i--) {
    for (int j = 0; j < LED_COUNT; j++)
      digitalWrite(ledPins[j], (j == i) ? LOW : HIGH);
    delay(DELAY_TIME);
  }
  for (int i = 0; i < LED_COUNT; i++)
    digitalWrite(ledPins[i], LOW);
}

void patternPairs() {
  for (int round = 0; round < 2; round++) {
    for (int i = 0; i < LED_COUNT; i++) {
      digitalWrite(ledPins[i], (i % 2 == 0) ? HIGH : LOW);
    }
    delay(DELAY_TIME);
    for (int i = 0; i < LED_COUNT; i++) {
      digitalWrite(ledPins[i], (i % 2 == 0) ? LOW : HIGH);
    }
    delay(DELAY_TIME);
  }
  for (int i = 0; i < LED_COUNT; i++)
    digitalWrite(ledPins[i], LOW);
}

void loop() {
  switch (currentPattern) {
    case 0: patternAllBlink(); break;
    case 1: patternSequential(); break;
    case 2: patternPairs(); break;
  }
  currentPattern = (currentPattern + 1) % PATTERN_COUNT;
  delay(500);
}
