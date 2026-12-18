# ESP32 Embedded Systems

A collection of five beginner-level embedded systems projects developed using the **ESP32 microcontroller** and the **Wokwi** simulation platform.

## About This Repository
This repository documents my initial hands-on learning of embedded systems programming with ESP32.

The projects focus on fundamental microcontroller concepts, including GPIO operations, digital input and output, Analog-to-Digital Conversion (ADC), Pulse Width Modulation (PWM), and buzzer control.

All five projects were developed and tested in the Wokwi online simulator.

## Tools and Technologies
- ESP32 DevKit V1
- Embedded C/C++
- Wokwi Online Simulator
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

## Learning Outcomes
Through these projects, I practised:
- Configuring ESP32 GPIO pins as input and output.
- Controlling external output devices.
- Reading digital signals from push buttons.
- Understanding analog sensor readings using ADC.
- Controlling LED brightness using PWM.
- Generating buzzer output signals.
- Writing and testing microcontroller programs using ESP32 and Wokwi.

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
└── README.md
```

## Development and Testing
The programs were developed for the ESP32 and tested through the Wokwi online simulator.

> **Note:** These projects were simulation-tested. Physical hardware testing has not yet been performed.

## Author
Electrical Engineering Student | Embedded Systems Learner
