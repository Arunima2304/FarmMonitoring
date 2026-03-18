# 🌱 Farm Monitoring System using IoT

## 📌 Problem Statement
Manual farm monitoring is labor-intensive and often unreliable, leading to crop damage due to diseases, waterlogging, under-irrigation, stray animals, floods, and droughts.

## 💡 Proposed Solution
An IoT-based smart farming system that monitors environmental conditions in real time and helps farmers take timely decisions.

## ⚙️ System Components

### 1. Soil Moisture Sensor
- Measures soil water content
- Helps optimize irrigation
- Prevents plant diseases caused by overwatering

### 2. DHT11 Sensor
- Measures temperature and humidity
- Data can be used for weather analysis and rainfall prediction
- Future scope: ML models (Linear Regression) for rainfall prediction

### 3. PIR Sensor (Motion Detection)
- Detects movement of animals in farm
- Sends alert via WiFi (ESP32)
- Can trigger buzzer/sprinkler to scare animals

### 4. Smoke Sensor
- Detects fire hazards
- Sends alert to farmer for immediate action

## 🔧 Tech Stack
- Arduino / ESP32
- Embedded C
- IoT (WiFi Communication)
- Sensors: Soil Moisture, DHT11, PIR, Smoke

## 🚀 Features
- Real-time monitoring of farm conditions
- Smart irrigation decision support
- Animal intrusion detection
- Fire alert system

## 🔗 Future Improvements
- Mobile app integration (Blynk / Firebase)
- Cloud data storage & analytics
- AI-based crop prediction
- Automated irrigation system
