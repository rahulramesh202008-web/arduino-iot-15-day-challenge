// Day 1: Push-Button Alarm
// Button: D2 to GND
// Buzzer: D8 (+) and GND (-)
// Green LED: D6 through a 220–330 ohm resistor, then GND
// Red LED: D7 through a 220–330 ohm resistor, then GND

const int buttonPin = 2;
const int buzzerPin = 8;
const int greenLed = 6;
const int redLed = 7;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(redLed, OUTPUT);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    digitalWrite(greenLed, LOW);
    digitalWrite(redLed, HIGH);
    tone(buzzerPin, 1000);
  } else {
    digitalWrite(greenLed, HIGH);
    digitalWrite(redLed, LOW);
    noTone(buzzerPin);
  }
}
