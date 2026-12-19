
#include <math.h>

const int NTC_PIN = 34;

const float BETA = 3950.0;
const float R0 = 10000.0;
const float T_REF_K = 298.15;
const float RFIXED = 10000.0;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
}

void loop() {

  int adcValue = analogRead(NTC_PIN);

  float resistance = RFIXED * adcValue /
                     (4095.0 - adcValue);

  float temperatureK = 1.0 /
    ((1.0 / T_REF_K) +
    (log(resistance / R0) / BETA));

  float temperatureC = temperatureK - 273.15;

  Serial.print("ADC: ");
  Serial.print(adcValue);

  Serial.print(" | Resistance: ");
  Serial.print(resistance);
  Serial.print(" Ohms");

  Serial.print(" | Temperature: ");
  Serial.print(temperatureC, 1);
  Serial.println(" C");

  delay(1000);
}
