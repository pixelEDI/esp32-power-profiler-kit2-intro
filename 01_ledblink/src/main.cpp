/*
       _          _          _ _
 _ __ (_)_  _____| | ___  __| (_)
| '_ \| \ \/ / _ \ |/ _ \/ _` | |
| |_) | |>  <  __/ |  __/ (_| | |
| .__/|_/_/\_\___|_|\___|\__,_|_|
|_|

https://links.pixeledi.eu
Power Profiler Kit II | 03.2026

*/

#include <Arduino.h>

const int LED_PIN = LED_BUILTIN; // sichtbar
const int DEBUG_PIN = 2;         // Logic Port (invertiert)

void setBoth(bool state) {
  digitalWrite(LED_PIN, state);
  digitalWrite(DEBUG_PIN, !state);
}

void markPulse(int count, int delayMs) {
  for (int i = 0; i < count; i++) {
    setBoth(HIGH);
    delay(delayMs);
    setBoth(LOW);
    delay(delayMs);
  }
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(DEBUG_PIN, OUTPUT);

  markPulse(3, 50);
}

void loop() {
  setBoth(LOW);
  delay(2000);

  setBoth(HIGH);
  delay(1000);

  markPulse(5, 100);

  setBoth(LOW);
  delay(3000);
}
