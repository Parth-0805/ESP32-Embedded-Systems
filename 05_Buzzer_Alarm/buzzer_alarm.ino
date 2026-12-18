const int buzzerPin = 18;  // Pin 18 connected to Buzzer (+)
const int ledPin = 19;     // Pin 19 connected to Alarm LED
const int buttonPin = 5;   // Pin 5 connected to Pushbutton (Alarm Trigger)

void setup() {
  Serial.begin(115200);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);  // HIGH = safe, LOW = alarm triggered
  Serial.println("Alarm System Armed. Press button to trigger...");
}

void loop() {
  int triggerState = digitalRead(buttonPin);

  if (triggerState == LOW) {
    Serial.println("ALERT! Alarm Triggered!");

    // High-pitch siren tone + LED ON
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1000);  // 1000 Hz tone
    delay(200);

    // Low-pitch siren tone + LED OFF
    digitalWrite(ledPin, LOW);
    tone(buzzerPin, 600);   // 600 Hz tone
    delay(200);
  } else {
    // Disarmed / Safe state
    noTone(buzzerPin);
    digitalWrite(ledPin, LOW);
  }
}
