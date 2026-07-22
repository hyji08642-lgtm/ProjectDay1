const int RED = A3;
const int YELLOW = A4;
const int GREEN = A5;

void setup() {
  Serial.begin(9600);
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
  allOff();
  Serial.println("Enter: red / yellow / green / off");
}

void allOff() {
  digitalWrite(RED, LOW);
  digitalWrite(YELLOW, LOW);
  digitalWrite(GREEN, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    String input = Serial.readStringUntil('\n');
    input.trim();
    input.toLowerCase();

    allOff();

    if (input == "red") {
      digitalWrite(RED, HIGH);
      Serial.println("RED ON");
    } else if (input == "yellow") {
      digitalWrite(YELLOW, HIGH);
      Serial.println("YELLOW ON");
    } else if (input == "green") {
      digitalWrite(GREEN, HIGH);
      Serial.println("GREEN ON");
    } else if (input == "off") {
      Serial.println("ALL OFF");
    } else {
      Serial.println("Try again");
    }
  }
}
