#include <Arduino.h>
#define PIR_PIN 14   // GPIO connected to PIR OUT pin
#define LED_PIN 2    // Onboard LED (optional)

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("PIR Motion Sensor Test...");
}

void loop() {
  int motion = digitalRead(PIR_PIN);

  if (motion == HIGH) {
    Serial.println("Motion detected!");
    digitalWrite(LED_PIN, HIGH); // Turn LED ON
  } else {
    Serial.println("No motion.");
    digitalWrite(LED_PIN, LOW); // Turn LED OFF
  }

  delay(500); // half second check
}
