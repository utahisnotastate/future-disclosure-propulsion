// Safe low-voltage timing demo for an ESP32-class board.
// Output is intended for an LED with a suitable series resistor.
// Do not connect this pin to high-voltage circuitry.

const int ledPin = 18;
const int channel = 0;
const int freqHz = 5;
const int resolutionBits = 8;

void setup() {
  ledcSetup(channel, freqHz, resolutionBits);
  ledcAttachPin(ledPin, channel);
  // About 15 percent duty: short on-time, longer off-time.
  ledcWrite(channel, 38);
}

void loop() {
  // Hold the asymmetric timing so it can be observed.
  delay(1000);
}
