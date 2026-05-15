# Custom Pressure Measurement Module

High-precision pressure sensing module built using the **ADS1232 24-bit ADC** with a custom-designed PCB and reusable embedded driver library for ESP32-based systems.

---

## 📌 Project Overview

This project is a custom pressure measurement module designed for accurate low-noise analog pressure sensing applications. The system uses the **ADS1232 delta-sigma 24-bit ADC** for high-resolution differential signal acquisition and includes a reusable embedded C++ library for simplified integration with ESP32 and Arduino-compatible platforms.

The project includes:

* Custom PCB design
* ADS1232 embedded driver library
* Pressure calibration system
* Real-time raw ADC acquisition
* Pressure conversion utilities
* ESP32 integration and testing

---

## 🚀 Features

* High-resolution 24-bit pressure measurement
* Real-time raw ADC value acquisition
* Low-noise differential analog signal processing
* Pressure conversion support:

  * mmHg
  * Pascal (Pa)
  * PSI
  * bar
  * atm
* Configurable averaging for stable output
* Calibration support using zero and known reference pressure values
* Reusable Arduino-style embedded library
* ESP32 integration for testing and monitoring
* Professional modular firmware architecture

---

## 🛠 Hardware Design

### PCB Design

* Custom 2-layer PCB designed using **EasyEDA**
* Optimized analog signal routing for low-noise measurements
* Proper decoupling and grounding techniques
* Compact modular connector layout
* Differential sensor signal interface
* Designed for stable ADS1232 operation

### PCB Manufacturing

PCB fabricated using:

* **JLCPCB**

---

## 🔧 Embedded Library

The project includes a reusable embedded C++ library for ADS1232 communication.

### Library Features

* 24-bit signed ADC reading
* Stable averaging functions
* Pressure calibration utilities
* Pressure unit conversion functions
* Simple Arduino-style API
* ESP32 compatible

---

## 📂 Project Structure

```bash
ADS1232/
│
├── library.properties
├── README.md
│
├── src/
│   ├── ADS1232.h
│   └── ADS1232.cpp
│
└── examples/
    ├── RawRead/
    │   └── RawRead.ino
    │
    └── PressureCalc/
        └── PressureCalc.ino
```

---

## ⚡ Wiring

| ADS1232 Pin | ESP32 Pin |
| ----------- | --------- |
| DOUT        | GPIO19    |
| SCLK        | GPIO18    |
| PDWN        | GPIO21    |
| AVDD        | 3.3V      |
| AGND        | GND       |

---

## 🧪 Applications

* Digital pressure monitoring systems
* Medical pressure sensing devices
* Industrial instrumentation
* Low-noise sensor acquisition systems
* Embedded measurement systems
* IoT-based monitoring solutions

---

## 📈 Calibration Support

The firmware supports pressure calibration using:

* Zero-pressure offset calibration
* Known reference pressure calibration
* Averaged sampling for improved stability
* Software-based pressure scaling

---

## 💻 Platform Support

Compatible with:

* ESP32
* Arduino Framework
* PlatformIO
* Arduino IDE

---

