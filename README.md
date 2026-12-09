# 🏠 Smart Automation System

An Arduino-based Smart Automation System designed to monitor environmental conditions and automate electrical devices using sensors and actuators.

The system demonstrates how embedded systems and sensor-based automation can improve convenience, safety and energy efficiency.

## 📌 Project Overview

The Smart Automation System uses sensors to detect environmental conditions and automatically controls connected devices based on predefined conditions.

**Main objectives:**
- Automate electrical devices using sensors.
- Monitor environmental conditions.
- Control appliances through relay modules.
- Provide alerts using LEDs and a buzzer.
- Reduce unnecessary power consumption.

## 🧰 Components Required

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| PIR Motion Sensor | 1 |
| LDR Sensor | 1 |
| MQ Gas Sensor | 1 |
| Relay Module | 1 |
| Servo Motor | 1 |
| Buzzer | 1 |
| LEDs | 3 |
| Resistors | As required |
| Breadboard | 1 |
| Jumper Wires | As required |

*Adjust this list to match the components actually used in your implementation.*

## 🔌 Circuit Diagram

**Arduino UNO Connections**

| Component | Arduino Pin |
|---|---|
| PIR OUT | D2 |
| Gas Sensor AO | A0 |
| LDR Output | A1 |
| Relay IN | D7 |
| Buzzer | D8 |
| Servo Signal | D9 |
| Green LED | D10 |
| Yellow LED | D11 |
| Red LED | D12 |

**Power Connections:**
- Connect sensor VCC pins according to their voltage requirements.
- Connect GND pins to a common ground.
- Power the servo using a suitable external supply if needed.
- Ensure the relay module is compatible with the Arduino output voltage.

### Circuit Diagram Image

Add your actual circuit diagram below:

`![Smart Automation Circuit](images/circuit-diagram.png)`

## ⚙️ Working Principle

1. The PIR sensor detects human movement.
2. The LDR measures surrounding light intensity.
3. The gas sensor monitors gas concentration.
4. The Arduino processes the sensor readings.
5. The relay controls a low-voltage DC load.
6. The buzzer and LEDs indicate different system conditions.
7. The servo motor performs the programmed mechanical action.

## 💻 Software Requirements

- Arduino IDE
- Arduino UNO board support
- Servo library
- Tinkercad Circuits (for simulation, if used)

## 🚀 Code Setup

1. Install Arduino IDE.
2. Connect the Arduino UNO to your computer.
3. Open the Arduino project sketch (`.ino`).
4. Select **Tools → Board → Arduino UNO**.
5. Select the correct COM port.
6. Click Verify to compile the program.
7. Upload the code to the Arduino UNO.
8. Test the sensor inputs and actuator outputs.

## 📂 Project Structure

```text
Smart-Automation/
│
├── README.md
├── Smart_Automation.ino
│
├── circuit/
│   └── circuit-diagram.png
│
├── images/
│   ├── project-setup.jpg
│   ├── sensor-connections.jpg
│   └── simulation-output.png
│
└── documentation/
    └── project-details.pdf
```

## 📸 Project Photos

Add your own implementation photos here.

### 1. Complete Project Setup

`![Complete Setup](images/project-setup.jpg)`

### 2. Circuit Connections

`![Circuit Connections](images/sensor-connections.jpg)`

### 3. Simulation Output

`![Simulation Output](images/simulation-output.png)`

## 🧪 Testing and Results

| Test | Expected Result |
|---|---|
| Motion detection | System detects movement |
| Low light | Light automation activates |
| Gas detection | Buzzer alert activates |
| Relay operation | DC load switches ON/OFF |
| Servo operation | Servo moves according to programmed conditions |

## 🌟 Applications

- Smart homes
- Automatic lighting systems
- Security monitoring
- Gas leakage warning systems
- Energy-efficient automation
- Smart building applications

## 🔮 Future Enhancements

- ESP32-based Wi-Fi connectivity
- Mobile application control
- IoT-based sensor monitoring
- Cloud data storage
- Real-time notifications
- Voice-controlled automation
- Web-based monitoring dashboard

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Arduino programming
- Sensor interfacing
- Embedded C/C++
- Relay-based device control
- Digital and analog input/output
- Automation logic development
- Circuit design and testing

## 👨‍💻 Author

**Vishnu Priyan S**

Electronics and Communication Engineering (ECE)

## 📜 License

This project is available for educational and learning purposes.
