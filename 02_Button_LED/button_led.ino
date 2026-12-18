const int buttonPin = 18;  // D18 connected to pushbutton
const int ledPin = 19;     // D19 connected to LED

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); // High when unpressed, Low when pressed
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    digitalWrite(ledPin, HIGH);  // Button pressed -> Turn LED ON
  } else {
    digitalWrite(ledPin, LOW);   // Button released -> Turn LED OFF
  }
}
