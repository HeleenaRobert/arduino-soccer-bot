# Soccer Bot - Simple Version 🟢

![Banner](../assets/banner_simple.png)

![Arduino](https://img.shields.io/badge/Arduino-UNO-blue?logo=arduino)
![License](https://img.shields.io/badge/License-MIT-green)
![Platform](https://img.shields.io/badge/Platform-Arduino%20IDE-orange)
[![Made by Heleena Robert](https://img.shields.io/badge/Made%20by-Heleena%20Robert-8A2BE2?style=flat-square)](https://github.com/HeleenaRobert)

This is the **basic version** of the Arduino Soccer Bot.  
It provides **Bluetooth-controlled movement** using Arduino UNO, L293D Motor Shield, and HC-05 module.

---

## 🚀 Features

- Forward, backward, left, right, and stop movement.
- Controlled via Bluetooth commands from a smartphone or PC.
- Beginner-friendly code structure.

---

## 🛠 Hardware Requirements

- Arduino UNO
- L293D Motor Shield
- HC-05 Bluetooth module
- 2 DC motors + wheels
- 9V battery or power bank

---

## 🔧 Software Setup

1. Install [Arduino IDE](https://www.arduino.cc/en/software).
2. Open `soccer_bot_basic.ino` in Arduino IDE.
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

---

## 📂 File

- `soccer_bot_basic.ino` → Main Arduino code (basic version).

---

## 📸 Example

![Bot Sample Image](../assets/bot_simple.png)

![AI Generated](https://img.shields.io/badge/AI%20Generated-%23CC5500?style=flat&logoColor=black&labelColor=CC5500&color=CC5500)

---

## 🔗 Advanced Version

For enhanced features with a **kicker module**, check the [Advanced Version](../advanced_version/README.md).

---

## 📝 License

This project is licensed under the [MIT License](../LICENSE).
