# Laboratory Activity 9: ESP32 Wi-Fi Manager

## Project Overview

This project demonstrates the implementation of Wi-Fi Manager on an ESP32 using the WiFiManager library.

It allows the ESP32 to connect to different Wi-Fi networks through a configuration portal without requiring changes to the source code.

## Objectives

1. Implement Wi-Fi Manager on the ESP32 using the WiFiManager library.
2. Configure the ESP32 to connect to a Wi-Fi network through a configuration portal.
3. Test the ESP32's response to incorrect Wi-Fi credentials and reset its saved network settings.
4. Verify that the ESP32 can connect to different Wi-Fi networks without changing the source code.

## Materials

- ESP32 development board
- USB cable
- Computer with Arduino IDE
- WiFiManager library
- Wi-Fi network
- Serial Monitor
- Smartphone or computer for accessing the configuration portal

## Features and Implementation

### 1. Wi-Fi Manager Configuration Portal

The ESP32 creates a temporary Wi-Fi access point that allows users to access its configuration portal and select an available wireless network.

### 2. Successful Wi-Fi Connection

The ESP32 successfully connected to a selected Wi-Fi network. The Serial Monitor confirmed the connection and displayed the assigned network address.

### 3. Incorrect Password Test

An incorrect Wi-Fi password was entered through the configuration portal. The Serial Monitor displayed a connection failure, confirming that invalid credentials were not accepted.

### 4. BOOT Button Reset

The BOOT button was held for approximately three seconds to clear the saved Wi-Fi settings. The ESP32 restarted and made the configuration portal available again.

### 5. Network Switching

The ESP32 successfully connected to another available Wi-Fi network without modifying the source code.

## Results and Observations

| Test | Actual Result |
|---|---|
| Configuration Portal | Successful |
| Correct Wi-Fi Credentials | Successful |
| Incorrect Wi-Fi Password | Connection failure confirmed |
| BOOT Button Reset | Successful |
| Original Wi-Fi Connection | Successful |
| Different Wi-Fi Connection | Successful |

## Repository Structure

```text
BCA188_Laboratory9_Martin/
│
├── README.md
│
├── ESP32_Wi-Fi_Manager/
│   └── ESP32_Wi-Fi_Manager.ino
│
└── laboratory-report.pdf
```

## Technologies Used

- ESP32
- Arduino IDE
- C++
- WiFiManager Library
- Wi-Fi

## Documentation

The laboratory report contains the procedures, results, observations, and screenshots demonstrating the ESP32 Wi-Fi Manager implementation.

## Conclusion

The laboratory activity successfully demonstrated the implementation of ESP32 Wi-Fi Manager using the WiFiManager library. The ESP32 was able to connect to a selected Wi-Fi network, reject incorrect credentials, reset its saved configuration, and connect to another network without requiring changes to the source code.

This activity demonstrated how Wi-Fi Manager makes IoT device configuration easier and more flexible.
