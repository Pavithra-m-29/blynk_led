# IoT LED Control using NodeMCU ESP8266 and Blynk Cloud Platform

## Project Overview
This project demonstrates an Internet of Things (IoT) based Smart Automation framework using the **NodeMCU ESP8266 (ESP-12E)** platform integrated with the **Blynk IoT Cloud**. It establishes a secure cloud network bridge allowing users to toggle a physical hardware LED output from any location globally using an interactive web browser dashboard switch widget.

---

## Components Used
* **NodeMCU ESP8266 (ESP-12E Module)** (Wi-Fi Microcontroller Platform)
* **LED** (Output Appliance Indicator)
* **Current Limiting Resistor**
* **Breadboard & Jumper Wires**
* **Blynk IoT Cloud Account** (Web Console Dashboard API)

---

## Circuit Configuration

| Component / Device Pin | NodeMCU Pin | Description |
|-------------------------|-------------|-------------|
| **LED Anode Pin**       | D1          | Output control pin (Mapped via Virtual Pin / Digital Pin) |

*Note: The cathode terminal of the LED is connected directly to the common Ground (GND) track line via the series resistor network to maintain structural board safety guidelines.*

---

## Features
* **Global Cloud Control:** Leverages the Blynk IoT server ecosystem to bypass localized network limitations, delivering cloud-capable remote control toggles.
* **Interactive Web Dashboard Widget:** Includes a custom web UI panel configuration embedding instantaneous dynamic touch switch states.
* **Secure Token Authentication:** Syncs edge microcontroller nodes with user accounts using robust private API token key structures (`BLYNK_AUTH_TOKEN`).

---

## Software Requirements
* **Arduino IDE** (Configured with structural ESP8266 core software dependencies)
* **Blynk Library Suite** (For cloud packet processing communication)

---

## How to Set Up and Run
1. Recreate the hardware layout connections carefully on your breadboard platform.
2. Sign in to your **Blynk IoT Cloud Web Console** and construct a new device Template to deploy a digital/virtual pin switch widget.
3. Open your project source code file (`.ino`) inside the **Arduino IDE**.
4. Copy your dedicated Blynk **Template ID**, **Device Name**, and unique **Auth Token** headers, pasting them into the primary setup lines of the script.
5. Provide your home or local Wi-Fi credential parameters (`SSID` and `Password`) into the designated data fields.
6. Compile and upload the binary data firmware package directly onto the connected NodeMCU chip.
7. Once the board confirms a secure internet link connection, navigate to your active Blynk desktop console interface page and toggle the virtual switch indicator button to view real-time operations!

---

## Author
Pavithra M
