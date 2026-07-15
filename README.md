# 🌱 Smart Irrigation System using ESP8266 NodeMCU

## 📌 Project Overview

The Smart Irrigation System is an IoT-based automation project designed to optimize water usage in agriculture. It monitors soil moisture, temperature, and humidity using sensors and automatically controls a water pump through a relay module.

When the soil moisture falls below a predefined threshold, the ESP8266 NodeMCU activates the water pump. Once sufficient moisture is detected, the pump is switched off automatically, reducing water wastage and minimizing manual intervention.

---

## ✨ Features

- Automatic irrigation based on soil moisture level
- Real-time temperature and humidity monitoring using DHT11
- Automatic ON/OFF control of water pump
- ESP8266 NodeMCU based embedded system
- Simple and low-cost design
- Energy efficient
- Suitable for home gardens and small-scale farming

---

## 🛠 Hardware Components

- ESP8266 NodeMCU
- DHT11 Temperature & Humidity Sensor
- Soil Moisture Sensor
- 5V Relay Module
- Mini DC Water Pump
- Breadboard
- Jumper Wires
- External 5V Power Supply

---

## 💻 Software Used

- Arduino IDE
- ESP8266 Board Package
- DHT Sensor Library
- GitHub

---

## 🔌 Pin Connections

| Component | NodeMCU Pin |
|-----------|-------------|
| DHT11 Data | D3 |
| Soil Moisture AO | A0 |
| Relay IN | D0 |
| DHT11 VCC | 3.3V |
| Soil Sensor VCC | 3.3V |
| Relay VCC | VIN / 5V |
| All Grounds | GND |

---

## ⚙ Working Principle

1. ESP8266 initializes all sensors.
2. DHT11 measures temperature and humidity.
3. Soil moisture sensor measures soil moisture.
4. Moisture percentage is calculated.
5. If moisture is below 50%, the relay turns ON the water pump.
6. When moisture exceeds 55%, the relay turns OFF the pump.
7. Sensor readings are displayed on the Serial Monitor.
8. The process repeats continuously.

---

## 📊 Flowchart

```
Start
   │
Initialize ESP8266
   │
Read DHT11
   │
Read Soil Moisture
   │
Calculate Moisture %
   │
Moisture < 50% ?
   │
 YES ───► Pump ON
   │
 NO
   │
Moisture >55% ?
   │
 YES ───► Pump OFF
   │
Display Sensor Values
   │
Repeat
```

---

## 📷 Project Images

### Circuit Diagram

![Circuit Diagram](Images/circuit_diagram.png)

---

### Block Diagram

![Block Diagram](Images/block_diagram.png)

---

### Flowchart

![Flowchart](Images/flowchart.png)

---

## 📟 Sample Output

```
====================================
SMART IRRIGATION SYSTEM
====================================

Temperature : 28.5 °C

Humidity : 62 %

Soil Moisture : 47 %

Pump Status : ON

====================================
```

---

## 🌍 Applications

- Smart Agriculture
- Home Gardening
- Greenhouses
- Plant Monitoring
- Water Conservation
- Precision Farming

---

## 🚀 Future Enhancements

- OLED Display Integration
- Wi-Fi Dashboard
- ThingSpeak Cloud Monitoring
- Mobile Application
- Rain Sensor Integration
- Solar Powered Irrigation System
- Automatic Fertigation System

---

## 👩‍💻 Author

**Sirisha G**

Electronics and Communication Engineering (ECE)
