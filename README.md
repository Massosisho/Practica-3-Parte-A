# ESP32 Web Server – IoT Practice

## Overview

This project implements a simple web server on an ESP32 microcontroller using WiFi connectivity. The ESP32 hosts a modern web interface accessible from any device on the same network. The interface allows the user to interact with a visual light control system through a clean and minimal design inspired by Apple-style UI.

The project demonstrates the basics of IoT communication between embedded hardware and a web browser.

## Features

* WiFi connection using ESP32 in **Station (STA) mode**
* Embedded **HTTP Web Server**
* Interactive **web interface with JavaScript**
* Dynamic **light bulb visualization (ON/OFF)**
* Modern **Apple-inspired UI design**
* Accessible from any browser on the same network

## Technologies Used

* **ESP32**
* **C++ (Arduino framework)**
* **PlatformIO**
* **HTML / CSS / JavaScript**
* **WiFi networking**

## Project Structure

```
project/
│
├── src/
│   └── main.cpp        # ESP32 firmware and web server
│
├── platformio.ini      # PlatformIO configuration
│
└── README.md
```

## How It Works

1. The ESP32 connects to a WiFi network using STA mode.
2. An HTTP server is started on port **80**.
3. When a client opens the ESP32 IP address in a browser, the server sends the embedded HTML page.
4. The webpage includes JavaScript that changes the light bulb state visually when the user presses the buttons.

## Setup and Installation

### 1. Clone the repository

```
git clone https://github.com/yourusername/esp32-webserver-practice.git
```

### 2. Open the project in PlatformIO (VS Code)

### 3. Configure WiFi credentials in `main.cpp`

```cpp
const char* ssid = "YOUR_WIFI";
const char* password = "YOUR_PASSWORD";
```

### 4. Upload the firmware

Build and upload the project to the ESP32.

### 5. Open the Web Interface

After uploading, check the Serial Monitor to obtain the ESP32 IP address.

Example:

```
WiFi connected
IP: 192.168.1.45
```

Open the IP in your browser:

```
http://192.168.1.45
```

## Learning Objectives

This project was developed as part of an **IoT laboratory practice** to learn:

* How microcontrollers host web servers
* How embedded devices communicate over WiFi
* How web technologies can be integrated with hardware
* Basic IoT interface design

## Author

Miguel Massó

IoT Practice Project – ESP32 Web Server
