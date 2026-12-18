const int potPin = 34;  // D34 (ADC1_CH6) reads potentiometer signal

void setup() {
  Serial.begin(115200);
}

void loop() {
  // Read raw 12-bit ADC value (0 to 4095)
  int adcValue = analogRead(potPin);

  // Convert ADC reading to voltage (0.00V to 3.30V)
  float voltage = adcValue * (3.3 / 4095.0);

  // Print to Serial Monitor
  Serial.print("ADC Value: ");
  Serial.print(adcValue);
  Serial.print("  |  Voltage: ");
  Serial.print(voltage, 2);
  Serial.println(" V");

  delay(200);
}
