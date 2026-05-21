#include <Arduino.h>
int ledPin = 13;
int ldrPin = A0;
int lightValue = 0;

void setup() {
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    lightValue = analogRead(ldrPin);
    Serial.println(lightValue);

    if (lightValue < 500) {
        digitalWrite(ledPin, HIGH);
    } else {
        digitalWrite(ledPin, LOW);
    }

    delay(100);
}