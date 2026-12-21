#include <Wire.h>
#include <Adafruit_LiquidCrystal.h>

// Initialize MCP23008-based I2C LCD (0 = default address 0x20)
Adafruit_LiquidCrystal lcd(0);

const int ldrPin = A0;
const int tempPin = A1;
const int ledPin = 8;

// Light threshold (0 = pitch dark, 1023 = brightest)
const int darkThreshold = 400;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.setBacklight(HIGH);
  lcd.setCursor(0, 0);
  lcd.print("System Starting");
  delay(1000);
  lcd.clear();
}

void loop() {
  // 1. Read Light Level from LDR
  int lightValue = analogRead(ldrPin);

  // 2. Read & Calculate Temperature from TMP36 (in Celsius)
  int tempReading = analogRead(tempPin);
  float voltage = tempReading * (5.0 / 1023.0);
  float temperatureC = (voltage - 0.5) * 100.0;

  // 3. Control LED based on light level
  if (lightValue < darkThreshold) {
    digitalWrite(ledPin, HIGH); // Turn LED ON when dark
  } else {
    digitalWrite(ledPin, LOW);  // Turn LED OFF when bright
  }

  // 4. Display readings on the LCD
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperatureC, 1);
  lcd.print((char)223); // Degree symbol
  lcd.print("C   ");

  lcd.setCursor(0, 1);
  lcd.print("Light: ");
  lcd.print(lightValue);
  lcd.print("     ");

  delay(500);
}
