
# 🌱 Farm Monitoring System using IoT

## 📌 Problem Statement

Manual farm monitoring is labor-intensive and often unreliable, leading to crop damage due to diseases, waterlogging, under-irrigation, stray animals, floods, and droughts.

Traditional monitoring methods may not provide timely information about changing environmental conditions, making it difficult for farmers to take preventive action.

## 💡 Proposed Solution

An **IoT-based Smart Farm Monitoring System** that monitors environmental conditions in real time and helps farmers make timely decisions.

The system uses multiple sensors connected to an Arduino/ESP32 microcontroller to collect farm data, detect abnormal conditions, and send alerts through Wi-Fi.

---

## 🚀 Key Features

- 🌱 **Soil Moisture Monitoring:** Measures soil water content to support efficient irrigation decisions.
- 🌡️ **Environmental Monitoring:** Tracks temperature and humidity using DHT11.
- 🐾 **Animal Intrusion Detection:** Detects movement using a PIR sensor and sends alerts.
- 🔥 **Fire Detection:** Detects potential fire hazards using a smoke sensor.
- 📡 **Wi-Fi Connectivity:** Sends sensor readings and alerts to the farmer.
- 🚨 **Alert System:** Can activate a buzzer or sprinkler when specific conditions are detected.
- 📊 **Real-Time Monitoring:** Provides information about farm conditions for better decision-making.

---

## 🏗️ System Architecture

The Arduino/ESP32 acts as the central controller, collecting data from different sensors and processing it to identify abnormal farm conditions.

```mermaid id="farm001"
flowchart TD
    A[Soil Moisture Sensor] --> E[Arduino / ESP32]
    B[DHT11 Sensor] --> E
    C[PIR Motion Sensor] --> E
    D[Smoke Sensor] --> E

    E --> F[Sensor Data Processing]

    F --> G[Soil Condition Monitoring]
    F --> H[Temperature and Humidity Monitoring]
    F --> I[Animal Intrusion Detection]
    F --> J[Fire Hazard Detection]

    G --> K[Smart Irrigation Decision]
    I --> L[Buzzer / Sprinkler Alert]
    J --> M[Fire Alert]

    E <--> N[Wi-Fi Connectivity]
    N <--> O[IoT Dashboard / Cloud]
    O --> P[Farmer Notifications]
```

---

## 🔄 How It Works

### 1. Soil Moisture Monitoring

The soil moisture sensor measures the water content in the soil. The microcontroller processes the sensor reading and helps determine whether irrigation may be required.

```mermaid id="farm002"
flowchart TD
    A[Start Monitoring] --> B[Read Soil Moisture Sensor]
    B --> C[Process Sensor Reading]
    C --> D{Soil Moisture Below Threshold?}

    D -->|Yes| E[Soil is Dry]
    E --> F[Send Irrigation Alert]
    F --> G[Farmer Takes Action]

    D -->|No| H[Soil Moisture is Adequate]
    H --> I[Continue Monitoring]

    G --> B
    I --> B
```

### 2. Temperature and Humidity Monitoring

The DHT11 sensor continuously measures surrounding temperature and humidity. The ESP32 processes the readings and sends them to the monitoring dashboard.

This data can also be used for future weather analysis and rainfall prediction.

```mermaid id="farm003"
flowchart TD
    A[DHT11 Sensor] --> B[Read Temperature]
    A --> C[Read Humidity]

    B --> D[ESP32]
    C --> D

    D --> E[Process Environmental Data]
    E --> F[Display Sensor Readings]
    E --> G[Upload Data through Wi-Fi]
    G --> H[IoT Dashboard]
    H --> I[Historical Data Analysis]
```

### 3. Animal Intrusion Detection

The PIR sensor detects movement in the monitored farm area. When motion is detected, the ESP32 can send an alert to the farmer through Wi-Fi.

A buzzer or sprinkler can also be triggered as a deterrent.

```mermaid id="farm004"
flowchart TD
    A[PIR Sensor] --> B[Motion Detection]
    B --> C[ESP32 Processes Signal]
    C --> D{Motion Detected?}

    D -->|No| E[Continue Monitoring]
    E --> B

    D -->|Yes| F[Possible Animal Intrusion]
    F --> G[Activate Buzzer / Sprinkler]
    F --> H[Send Wi-Fi Alert]
    H --> I[Notify Farmer]
```

### 4. Smoke and Fire Hazard Detection

The smoke sensor monitors the surrounding environment for smoke or potentially hazardous conditions.

When the sensor reading crosses a configured threshold, the system generates an alert.

```mermaid id="farm005"
flowchart TD
    A[Smoke Sensor] --> B[Read Sensor Value]
    B --> C[ESP32]
    C --> D{Reading Above Threshold?}

    D -->|No| E[Normal Monitoring]
    E --> B

    D -->|Yes| F[Potential Fire Hazard]
    F --> G[Activate Buzzer]
    F --> H[Send Alert through Wi-Fi]
    H --> I[Notify Farmer]
```

### 5. IoT-Based Remote Monitoring

The ESP32 uses Wi-Fi to transmit sensor readings and alerts to an IoT platform. Farmers can monitor farm conditions remotely.

```mermaid id="farm006"
flowchart TD
    A[ESP32] --> B[Wi-Fi Communication]
    B --> C[IoT Cloud Platform]

    C --> D[Real-Time Dashboard]
    C --> E[Mobile Application]
    C --> F[Alert Notifications]

    G[Sensor Abnormality] --> A
    A --> H[Send Sensor Status]
    H --> B
```

---

## 🔌 Overall System Workflow

The following flowchart represents the complete monitoring process.

```mermaid id="farm007"
flowchart TD
    A[Power ON] --> B[Initialize ESP32 and Sensors]
    B --> C[Collect Sensor Readings]

    C --> D[Read Soil Moisture]
    C --> E[Read Temperature and Humidity]
    C --> F[Detect Motion]
    C --> G[Read Smoke Sensor]

    D --> H[Process Sensor Data]
    E --> H
    F --> H
    G --> H

    H --> I{Abnormal Condition?}

    I -->|Yes| J[Generate Alert]
    J --> K[Activate Relevant Buzzer / Sprinkler]
    J --> L[Send Notification through Wi-Fi]

    I -->|No| M[Normal Monitoring]

    K --> N[Update Monitoring Dashboard]
    L --> N
    M --> N

    N --> C
```

---

## 🛠️ System Components

| Category | Components |
|---|---|
| Microcontroller | Arduino / ESP32 |
| Soil Monitoring | Soil Moisture Sensor |
| Environmental Monitoring | DHT11 Sensor |
| Motion Detection | PIR Sensor |
| Fire Detection | Smoke Sensor |
| Communication | Wi-Fi |
| Programming | Embedded C |
| Optional Outputs | Buzzer, Sprinkler |
| IoT Platform | Blynk / Firebase (Future Integration) |

---

## 💻 Tech Stack

- **Microcontroller:** Arduino / ESP32
- **Programming Language:** Embedded C
- **Sensors:** Soil Moisture, DHT11, PIR, Smoke Sensor
- **Communication:** Wi-Fi
- **IoT:** Remote Monitoring and Alert System

---

## 🔮 Future Improvements

- 📱 **Mobile App Integration:** Develop an Android/iOS application using Blynk or Firebase.
- ☁️ **Cloud Data Storage:** Store historical sensor readings for long-term analysis.
- 🤖 **AI-Based Crop Prediction:** Use machine learning to analyze environmental conditions and support crop-related decisions.
- 🌧️ **Rainfall Prediction:** Explore Linear Regression models using historical weather data.
- 💧 **Automated Irrigation:** Integrate water pumps and relay modules for automatic irrigation.
- 📊 **Data Analytics:** Analyze soil moisture, temperature, and humidity trends.
- 🐾 **Advanced Animal Detection:** Integrate camera-based monitoring for improved intrusion detection.

---

## ⚠️ Important Notes

- Soil moisture sensor readings should be calibrated according to the soil type.
- PIR sensors detect movement but cannot reliably identify whether the moving object is an animal or a human.
- A smoke sensor provides an indication of smoke or certain gases; it is not a certified fire detection system.
- Sensor thresholds should be configured and tested for the actual farm environment.
- The system is an educational IoT prototype and should not replace certified fire safety or agricultural monitoring equipment.

---

## 👥 Project

**Farm Monitoring System using IoT**

An IoT-based smart farming solution designed to improve farm monitoring through environmental sensing, animal intrusion detection, fire alerts, and remote connectivity.

---
