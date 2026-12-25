<img width="619" height="270" alt="image" src="https://github.com/user-attachments/assets/04f9d244-0f0e-4f18-ae07-a0139a54438e" />


##🏠 IoT-Based Smart Home Automation System Using ESP8266 and Sinric Pro

![IoT](https://img.shields.io/badge/IoT-Smart%20Home-blue)
![Platform](https://img.shields.io/badge/Platform-ESP8266-orange)
![Language](https://img.shields.io/badge/Language-C%2B%2B-green)
![Cloud](https://img.shields.io/badge/Cloud-Sinric%20Pro-purple)
![License](https://img.shields.io/badge/License-MIT-yellow)

## 📌 Project Overview

The IoT-Based Smart Home Automation System is designed to control household electrical appliances remotely using an ESP8266 NodeMCU microcontroller and the Sinric Pro cloud platform.

The system allows users to switch electrical appliances ON and OFF through a smartphone application or compatible voice assistant.

## 🎯 Objectives

- Develop a Wi-Fi-based home automation system.
- Control electrical appliances remotely.
- Integrate ESP8266 with the Sinric Pro cloud platform.
- Implement voice-controlled appliance automation.
- Improve convenience and accessibility in home automation.

## 🛠️ Hardware Requirements

- ESP8266 NodeMCU
- 2-Channel Relay Module
- Jumper Wires
- USB Cable
- Wi-Fi Network
- Electrical Appliances (loads)

## 💻 Software Requirements

- Arduino IDE
- ESP8266 Board Package
- Sinric Pro Arduino Library
- Sinric Pro Account
- Compatible voice assistant (optional)

## 🔌 Pin Connections

| ESP8266 NodeMCU | Relay Module |
|---|---|
| D1 (GPIO5) | IN1 |
| D2 (GPIO4) | IN2 |
| GND | GND |
| VIN / suitable supply | VCC (as supported by module) |

## ⚙️ Working Principle

1. The ESP8266 connects to the Wi-Fi network.
2. It establishes communication with the Sinric Pro cloud platform.
3. The user sends an ON/OFF command through the application or voice assistant.
4. Sinric Pro forwards the command to the ESP8266.
5. The ESP8266 controls the corresponding relay.
6. The relay switches the connected appliance ON or OFF.

## ✨ Features

- Wireless appliance control.
- Smartphone-based remote access.
- Voice assistant integration.
- Independent control of two appliances.
- Wi-Fi connectivity.
- Cloud-based device communication.

## 🔮 Future Enhancements

- Real-time electricity consumption monitoring.
- Automatic scheduling of appliances.
- Temperature and humidity monitoring.
- Motion-based automatic lighting.
- Support for additional appliances.


## 🚀 How to Use This Project

### 1. Clone the Repository

```bash
git clone https://github.com/Hari9085/IoT-Based-Smart-Home-Automation-System-Using-ESP8266.git
```

### 2. Configure Arduino IDE

- Install Arduino IDE.
- Install the ESP8266 board package.
- Install the SinricPro library.

### 3. Configure Sinric Pro

- Create a Sinric Pro account.
- Create two Switch devices.
- Obtain your App Key and App Secret.
- Copy both Device IDs.

### 4. Configure Credentials

Create a `secrets.h` file in the Arduino sketch folder.

Add your own Wi-Fi credentials and Sinric Pro credentials.

### 5. Update Device IDs

Replace the example device IDs in the Arduino sketch with your own Sinric Pro Device IDs.

### 6. Connect Hardware

Connect the ESP8266 NodeMCU to the 2-channel relay module according to the circuit diagram.

### 7. Upload the Program

- Connect ESP8266 to your computer.
- Select the appropriate board and COM port.
- Upload the Arduino sketch.

### 8. Test the System

Open the Sinric Pro application and test both switches.

You can control the connected appliances remotely using the supported app or configured voice assistant integration.

### ⚠️ Important Notes

- Use your own Wi-Fi and Sinric Pro credentials.
- Never share your App Secret or Wi-Fi password.
- Check relay voltage and logic compatibility.
- Test with low-voltage loads before using household AC appliances.
- Mains electrical connections should be handled by a qualified electrician.

## 👨‍💻 Author

**Harish**

GitHub: [Hari9085](https://github.com/Hari9085)

## 📜 License

This project is licensed under the MIT License.
