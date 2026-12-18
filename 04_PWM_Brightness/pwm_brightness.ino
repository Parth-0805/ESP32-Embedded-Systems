const int ledPin = 19;  // Pin 19 connected to resistor -> LED

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Fade IN (0 to 255)
  for (int i = 0; i <= 255; i++) {
    int brightness = (i * i) / 255;
    analogWrite(ledPin, brightness);
    delay(15);
  }

  // Fade OUT (255 to 0)
  for (int i = 255; i >= 0; i--) {
    int brightness = (i * i) / 255;
    analogWrite(ledPin, brightness);
    delay(15);
  }
}
