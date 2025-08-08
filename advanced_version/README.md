# Soccer Bot - Advanced Version 🔵

![Banner](../assets/banner_advance.png)

![Arduino](https://img.shields.io/badge/Arduino-UNO-blue?logo=arduino)
![License](https://img.shields.io/badge/License-MIT-green)
![Platform](https://img.shields.io/badge/Platform-Arduino%20IDE-orange)
[![Made by Heleena Robert](https://img.shields.io/badge/Made%20by-Heleena%20Robert-8A2BE2?style=flat-square)](https://github.com/HeleenaRobert)

This is the **advanced version** of the Arduino Soccer Bot.  
It adds an **optional kicker module** (servo or buzzer) for shooting, along with all basic movement controls.

---

## 🚀 Features

- Forward, backward, left, right, and stop movement.
- **Kicker module** support (servo/buzzer) for shooting.
- Bluetooth-controlled via smartphone or PC.
- Safety fallback for unknown commands.
- Clean, modular Arduino code.

---

## 🛠 Hardware Requirements

- Arduino UNO
- L293D Motor Shield
- HC-05 Bluetooth module
- 2 DC motors + wheels
- 9V battery or power bank
- *(Optional)* Servo motor or buzzer (kicker module)

---

## 🔧 Software Setup

1. Install [Arduino IDE](https://www.arduino.cc/en/software).
2. Open `soccer_bot_advanced.ino` in Arduino IDE.
3. Select **Arduino UNO** board and correct COM port.
4. Upload the code.

---

## ▶️ Bluetooth Control Commands

Pair the HC-05 Bluetooth module (Default PIN: `1234` or `0000`) and use a Bluetooth terminal app to send commands:

- **F/f** → Move Forward  
- **B/b** → Move Backward  
- **L/l** → Turn Left  
- **R/r** → Turn Right  
- **S/s** → Stop  
- **K/k** → Kick (servo or buzzer trigger)  

---

## ⚙️ Configuration

- To enable/disable kicker module:

  ```cpp
  #define USE_KICKER true   // Set false to disable kicker
  ```

- Default kicker pin: `12` (can be changed in code).

---

## 📂 File

- `soccer_bot_advanced.ino` → Main Arduino code (advanced version).

---

## 📸 Example

![Bot Sample Image](../assets/bot_advance.png)

![AI Generated](https://img.shields.io/badge/AI%20Generated-%23CC5500?style=flat&logoColor=black&labelColor=CC5500&color=CC5500)

---

## 🔗 Simple Version

For a basic movement-only version, check the [Simple Version](../simple_version/README.md).

---

## 📝 License

This project is licensed under the [MIT License](../LICENSE).
