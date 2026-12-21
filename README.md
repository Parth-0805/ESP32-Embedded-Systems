# ESP32 Embedded Systems

A collection of nine beginner-level electronics and embedded systems projects developed using the **ESP32 microcontroller**, **Wokwi**, **Falstad Circuit Simulator**, and **Tinkercad Circuits**.

## About This Repository

This repository documents my hands-on learning and practical exploration of electronics and embedded systems programming.

The projects focus on fundamental microcontroller and electronics concepts, including GPIO operations, digital input and output, Analog-to-Digital Conversion (ADC), Pulse Width Modulation (PWM), voltage division, analog temperature sensing, relay-based switching, and sensor acquisition.

The projects were developed and tested using the Wokwi, Falstad, and Tinkercad online simulation platforms.

## Tools and Technologies

- ESP32 DevKit V1
- Arduino Uno R3 (Tinkercad simulation)
- Embedded C/C++
- Wokwi Online Simulator
- Falstad Circuit Simulator
- Tinkercad Circuits
- GitHub

## Projects

### 01. Traffic Light Controller

- **Concepts:** GPIO, digital output, timing control.
- **Description:** Simulates a traffic light system using three LEDs representing red, yellow, and green signals. The LEDs turn on and off in a programmed sequence using digital output commands and delays.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483763803498401793)
- **Source Code:** `01_Traffic_Light/traffic_light.ino`

### 02. Push-Button Controlled LED

- **Concepts:** Digital input, digital output, `INPUT_PULLUP`.
- **Description:** Controls an LED using a push button. The ESP32 reads the button state and switches the LED on or off accordingly.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483768940980804609)
- **Source Code:** `02_Button_LED/button_led.ino`

### 03. Potentiometer ADC Reader

- **Concepts:** Analog input, Analog-to-Digital Conversion (ADC), Serial Monitor.
- **Description:** Reads the analog voltage from a potentiometer through an ESP32 ADC pin and displays the converted digital readings through the Serial Monitor.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483769720869823489)
- **Source Code:** `03_Potentiometer_ADC/potentiometer_adc.ino`

### 04. PWM LED Brightness Control

- **Concepts:** Pulse Width Modulation (PWM), LEDC peripheral.
- **Description:** Controls LED brightness by gradually increasing and decreasing the PWM duty cycle using the ESP32 LEDC functionality.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483771159561357313)
- **Source Code:** `04_PWM_Brightness/pwm_brightness.ino`

### 05. Buzzer Alarm

- **Concepts:** GPIO output, tone generation, timing control.
- **Description:** Generates an intermittent sound using a buzzer connected to an ESP32 GPIO pin.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483771543161985025)
- **Source Code:** `05_Buzzer_Alarm/buzzer_alarm.ino`

### 06. Voltage Divider Circuit

- **Concepts:** Voltage division, series resistance, Ohm's Law, voltage measurement.
- **Description:** Designed and simulated a voltage divider circuit using two resistors and a 5 V DC supply to obtain a desired output voltage. Performed resistor calculations for a target output voltage of 2 V and verified the result through simulation.
- **Simulation Platform:** Falstad Circuit Simulator.
- **Simulation Screenshot:** `06_Voltage_Divider/voltage_divider.png`

### 07. NTC Temperature Sensor Interfacing

- **Concepts:** Analog sensors, ADC, thermistor characteristics, voltage divider, temperature calculation.
- **Description:** Interfaced an NTC temperature sensor module with the ESP32 to measure temperature through analog voltage readings. Converted ADC readings into resistance values and calculated temperature using the Beta parameter equation. Verified the temperature readings through the Wokwi simulation.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483852826619126785)
- **Source Code:** `07_NTC_Temperature_Sensor/ntc_temperature.ino`

### 08. ESP32-Based Relay Switching Circuit

- **Concepts:** GPIO digital output, relay operation, electrical switching, load control.
- **Description:** Interfaced a relay module with the ESP32 to control an LED load through programmed digital output signals. Used GPIO control to activate and deactivate the relay, demonstrating the principle of electrically controlled switching.
- **Wokwi Simulation:** [Open Project](https://wokwi.com/projects/483853989931742209)
- **Source Code:** `08_Relay_Switching/relay_switching.ino`

### 09. Environmental Monitoring — Temperature and Light Acquisition

- **Concepts:** Sensor acquisition, analog input, ADC, I2C communication, UART/Serial monitoring, sensor data organisation.
- **Description:** Developed an environmental monitoring simulation using an Arduino Uno, TMP36 temperature sensor, and LDR photoresistor. Acquired temperature and ambient light readings through analog inputs and displayed the sensor values on a 16×2 I2C LCD. Explored sensor data organisation and modular firmware development.
- **Simulation Platform:** Tinkercad Circuits.
- **Tinkercad Simulation:** [Open Project](https://www.tinkercad.com/things/1kWw99CHfjY-environmental-monitor-temp-amp-light-lcd)
- **Source Code:** `09-Sensor-Acquisition-Tinkercad/sensor_acquisition.ino`
- **Circuit Screenshot:** `09-Sensor-Acquisition-Tinkercad/sensor acquisition.png`

**Note:** This project uses an Arduino Uno R3 because the required ESP32 and sensor combination was not available in the selected simulation environment. The I2C LCD demonstrates I2C communication; it is not an I2C sensor.

## Learning Outcomes

Through these projects, I practised:

- Configuring ESP32 GPIO pins as input and output.
- Controlling external output devices.
- Reading digital signals from push buttons.
- Understanding analog sensor readings using ADC.
- Controlling LED brightness using PWM.
- Generating buzzer output signals.
- Understanding voltage division and performing resistor calculations.
- Interfacing an NTC temperature sensor with the ESP32.
- Converting ADC readings into resistance and temperature values.
- Understanding relay operation and controlling an external LED load.
- Acquiring temperature and light readings using analog sensors.
- Exploring I2C communication through an LCD.
- Organising sensor readings and understanding modular firmware.
- Writing and testing microcontroller programs using ESP32 and Wokwi.
- Designing and simulating electronic circuits using Falstad and Tinkercad.

## Repository Structure

```text
ESP32-Embedded-Systems-Day-01/
│
├── 01_Traffic_Light/
│   └── traffic_light.ino
│
├── 02_Button_LED/
│   └── button_led.ino
│
├── 03_Potentiometer_ADC/
│   └── potentiometer_adc.ino
│
├── 04_PWM_Brightness/
│   └── pwm_brightness.ino
│
├── 05_Buzzer_Alarm/
│   └── buzzer_alarm.ino
│
├── 06_Voltage_Divider/
│   └── voltage_divider.png
│
├── 07_NTC_Temperature_Sensor/
│   └── ntc_temperature.ino
│
├── 08_Relay_Switching/
│   └── relay_switching.ino
│
├── 09-Sensor-Acquisition-Tinkercad/
│   ├── sensor_acquisition.ino
│   └── sensor acquisition.png
│
└── README.md
```

## Development and Testing

The ESP32 programs were developed using Embedded C/C++ and tested through the Wokwi online simulator. The voltage divider circuit was designed and verified using the Falstad Circuit Simulator. The environmental monitoring project was developed and simulated using the Arduino Uno in Tinkercad Circuits.

> **Note:** These projects were simulation-tested. Physical hardware testing has not yet been performed.

## Author

Electrical Engineering Student | Embedded Systems Learner
