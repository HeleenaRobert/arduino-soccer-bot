# Arduino Soccer Bot ⚽🤖

![Banner](assets/banner.png)

![Arduino](https://img.shields.io/badge/Arduino-UNO-blue?logo=arduino)
![License](https://img.shields.io/badge/License-MIT-green)
![Platform](https://img.shields.io/badge/Platform-Arduino%20IDE-orange)
[![Made by Heleena Robert](https://img.shields.io/badge/Made%20by-Heleena%20Robert-8A2BE2?style=flat-square)](https://github.com/HeleenaRobert)

A **Bluetooth-controlled soccer robot** built using **Arduino UNO**, **L293D Motor Shield**, and **HC-05 Bluetooth module**.  
It supports **two versions**:

- 🟢 **Simple Version:** Basic movement controls
- 🔵 **Advanced Version:** Movement + optional kicker (servo/buzzer)

---

## 🚀 Features

- Bluetooth control via smartphone or PC
- Forward, backward, left, right, and stop commands
- Optional **kicker module** for shooting (Advanced version only)
- Beginner-friendly **Arduino UNO + L293D Motor Shield** setup

---

## 📂 Project Structure

```structure
arduino-soccer-bot/
│
├── simple_version/                     
│   ├── soccer_bot_basic/               # Basic bot (movement only)
│   │   └── soccer_bot_basic.ino 
│   └── README.md                       
│
├── advanced_version/                   
│   ├── soccer_bot_advanced/            # Bot with kicker (refined version)
│   │   └── soccer_bot_advanced.ino                                            
│   └── README.md                       
│
├── docs/                               # Documentation & resources
│   ├── project_overview.pdf            
│   └── flowchart.png              
│
├── assets/                             # Images & demo media
│   ├── bot_photo.jpg
│   ├── bot_simple.png
│   ├── bot_advance.png
│   ├── banner.png
│   ├── banner_simple.png
│   └── banner_advance.png             
│
├── requirements.txt                    # Arduino library dependencies
├── .gitignore                          # Ignore IDE or temp files
├── LICENSE
└── README.md                           

```

---

## 🛠 Hardware Requirements

- Arduino UNO
- L293D Motor Shield
- HC-05 Bluetooth module
- 2 DC motors + wheels
- 9V battery or power bank  
*(Advanced version only: Servo or buzzer for kicker)*

---

## 🔧 Software Setup

- [Arduino IDE](https://www.arduino.cc/en/software)
- Install libraries (if required)
- Upload the `.ino` file to Arduino UNO

---

## ▶️ Usage

1. Upload the desired `.ino` (simple or advanced) to Arduino UNO
2. Pair HC-05 Bluetooth module (Default PIN: `1234` or `0000`)
3. Use a Bluetooth terminal app:
   - **F/f** → Forward
   - **B/b** → Backward
   - **L/l** → Left
   - **R/r** → Right
   - **S/s** → Stop
   - **K/k** → Kick (advanced version only)

---

## 📸 Example

![Sample](assets/bot_photo.png)

![AI Generated](https://img.shields.io/badge/AI%20Generated-%23CC5500?style=flat&logoColor=black&labelColor=CC5500&color=CC5500)

---

## 🔗 Versions

- [🟢 Simple Version (Basic Movement)](simple_version/README.md)
- [🔵 Advanced Version (With Kicker)](advanced_version/README.md)

---

## 📝 License

This project is licensed under the [MIT License](LICENSE).
