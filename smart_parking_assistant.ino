#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;
const int greenLed = 6;
const int redLed = 7;

unsigned long lastBeepTime = 0;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(redLed, OUTPUT);

  lcd.begin(16, 2);
  lcd.print("Smart Parking");
  delay(1500);
  lcd.clear();
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  float distance = duration * 0.0343 / 2;

  lcd.setCursor(0, 0);
  lcd.print("Distance: ");
  lcd.print(distance, 1);
  lcd.print(" cm   ");

  if (distance > 60) {
    digitalWrite(greenLed, HIGH);
    digitalWrite(redLed, LOW);
    noTone(buzzerPin);
    lcd.setCursor(0, 1);
    lcd.print("SAFE            ");
  } else if (distance > 25) {
    digitalWrite(greenLed, HIGH);
    digitalWrite(redLed, HIGH);
    lcd.setCursor(0, 1);
    lcd.print("SLOW DOWN       ");
    if (millis() - lastBeepTime > 800) {
      tone(buzzerPin, 1000, 100);
      lastBeepTime = millis();
    }
  } else if (distance > 10) {
    digitalWrite(greenLed, LOW);
    digitalWrite(redLed, HIGH);
    lcd.setCursor(0, 1);
    lcd.print("VERY CLOSE      ");
    if (millis() - lastBeepTime > 250) {
      tone(buzzerPin, 1200, 100);
      lastBeepTime = millis();
    }
  } else {
    digitalWrite(greenLed, LOW);
    digitalWrite(redLed, HIGH);
    tone(buzzerPin, 1500);
    lcd.setCursor(0, 1);
    lcd.print("STOP!           ");
  }

  delay(100);
}
