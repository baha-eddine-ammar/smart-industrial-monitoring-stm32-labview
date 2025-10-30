# Smart Industrial Monitoring System – STM32 & LabVIEW Integration (2025)

A real-time industrial monitoring system for temperature, pressure, and motor speed using an **STM32 microcontroller**. The system transmits data via UART to **LabVIEW** for visualization, automation, and fault detection.

## ⚙️ Features
- Real-time acquisition of temperature, pressure, and motor speed.
- STM32 firmware written in C using HAL libraries.
- UART communication with LabVIEW for data visualization.
- Fault detection and calibration routines.
- Modular and extendable system.

## 🧰 Technologies
- **MCU:** STM32 (e.g., STM32F103C8T6)
- **Languages:** C/C++, LabVIEW
- **Communication:** UART
- **Tools:** STM32CubeIDE, LabVIEW 2023

## 🚀 How It Works
1. STM32 reads sensor data via ADC and Timer peripherals.
2. Data packets are sent over UART at 115200 bps.
3. LabVIEW receives and visualizes the data in real time.

## 📜 License
MIT License — © 2025 Baha Eddine Ammar

## 👤 Author
**Baha Eddine Ammar**
