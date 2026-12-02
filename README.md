# IoT-Based Smart Train Coach Temperature Monitoring Using KiwisIoT

## About the Project

The IoT-Based Smart Train Coach Temperature Monitoring System is an IoT project designed to monitor temperature and humidity conditions inside railway coaches.

Using an ESP8266 NodeMCU, DS18B20 temperature sensor, and DHT11 temperature and humidity sensor, the system collects environmental readings and sends the data to the KiwisIoT cloud dashboard through Wi-Fi.

The dashboard allows users to remotely monitor coach temperature, surrounding temperature, humidity, and the overall temperature monitoring status.

This project demonstrates how IoT technology can be used to build a simple railway coach environmental monitoring solution.

## Features

- Real-time coach temperature monitoring
- Ambient temperature monitoring
- Humidity monitoring
- Temperature threshold alerts
- Wi-Fi connectivity using ESP8266 NodeMCU
- Cloud monitoring through KiwisIoT
- Remote dashboard visualization

## Hardware Components

- ESP8266 NodeMCU
- DS18B20 Temperature Sensor
- DHT11 Temperature and Humidity Sensor
- 4.7kΩ Resistor
- Jumper Wires
- USB Cable

## Circuit Connections

### DS18B20 Temperature Sensor

| DS18B20 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D2 |

A 4.7kΩ pull-up resistor is connected between DATA and 3.3V.

### DHT11 Sensor

| DHT11 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D4 |

## KiwisIoT Dashboard

The project uses KiwisIoT to visualize the temperature and humidity readings remotely.

The dashboard displays:

- **Channel 0:** Coach temperature (°C)
- **Channel 1:** Ambient temperature (°C)
- **Channel 2:** Humidity (%)
- **Channel 3:** Coach temperature monitoring status

When the coach temperature exceeds the configured demonstration threshold, the system displays `COACH TEMPERATURE ALERT`. Otherwise, it displays `COACH TEMPERATURE NORMAL`.

## How It Works

The DS18B20 sensor measures the temperature at the selected location inside the train coach, while the DHT11 sensor measures surrounding temperature and humidity.

The ESP8266 NodeMCU collects the readings and compares the coach temperature with a predefined threshold.

If the temperature exceeds the configured limit, the system generates a temperature alert.

The NodeMCU then sends the collected sensor readings and monitoring status to the KiwisIoT cloud dashboard through Wi-Fi.

Users can remotely observe the coach environmental conditions through the dashboard.

## Applications

- Railway coach temperature monitoring
- Passenger compartment environmental monitoring
- Train coach climate monitoring demonstrations
- Railway maintenance experiments
- Smart transportation projects
- IoT-based railway monitoring applications

## Future Improvements

- Multiple temperature sensors for different coach areas
- Mobile notification alerts
- GPS-based train location tracking
- Historical temperature charts
- Cellular connectivity for remote monitoring
- Air-conditioning performance monitoring
- Mobile application integration
- Separate dashboards for multiple train coaches

## Disclaimer

This is an educational temperature-monitoring prototype. The DHT11 is not a precision railway environmental sensor. This system should not replace approved railway monitoring equipment or be connected to railway control, signalling, HVAC safety, or other operational systems.

## Project Tutorial

Full project tutorial available on Hackster.io:

https://www.hackster.io/kirusokumar/iot-based-train-coach-temperature-monitoring-using-kiwisiot-cdd55b

## Explore KiwisIoT

I use KiwisIoT to connect my IoT projects with a cloud-based dashboard, making it easy to monitor sensor data and manage connected devices in real time.

**Website:** https://www.kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

Explore KiwisIoT and start building your own connected IoT projects!

---

⭐ If you find this project useful, feel free to explore, modify, and build your own IoT applications!