# 🌡️ EnviroSense
## IoT-Based Environmental Monitoring System Using LPC2129 (ARM7)

---

##  1. Abstract

EnviroSense is an IoT-based environmental monitoring system developed using the LPC2129 ARM7 microcontroller.

The system monitors temperature using an LM35 sensor and adjustable analog voltage using a potentiometer.

The LPC2129 ADC converts analog signals into digital values. The readings are displayed on a 16x2 LCD.

An ESP-01 Wi-Fi module sends the collected sensor data to the ThingSpeak cloud platform using HTTP GET requests.

---

##  2. Objectives

- Monitor temperature using an LM35 sensor.
- Read analog voltage using a potentiometer.
- Interface analog inputs with LPC2129 ADC.
- Display readings on a 16x2 LCD.
- Establish wireless communication using ESP-01.
- Upload sensor data to ThingSpeak.
- Monitor readings remotely through the internet.

---

## 🔲 3. Block Diagram

```text
LM35 Sensor --------+
                    |
Potentiometer ------+----> LPC2129 ARM7
                           |
                 +---------+---------+
                 |                   |
                 v                   v
              16x2 LCD            ESP-01
                                     |
                                   Wi-Fi
                                     |
                                     v
                                ThingSpeak
---
```
## 4. Hardware Components

The EnviroSense project consists of the following hardware components:

| S.No | Component | Description |
|---|---|---|
| 1 | LPC2129 ARM7 | Main microcontroller |
| 2 | LM35 | Temperature sensor |
| 3 | Potentiometer | Adjustable analog voltage input |
| 4 | ESP-01 | Wi-Fi communication module |
| 5 | 16×2 LCD | Displays sensor readings |
| 6 | Power Supply | Provides required operating voltage |
| 7 | Connecting Wires | Hardware interconnections |

### 4.1 LPC2129 ARM7 Microcontroller

The LPC2129 is an ARM7-based microcontroller used as the main processing unit of the project.

**Functions:**
- Reads analog signals from the sensors.
- Converts analog signals into digital values using ADC.
- Processes the measured data.
- Displays readings on the LCD.
- Communicates with the ESP-01 through UART0.

### 4.2 LM35 Temperature Sensor

The LM35 is an analog temperature sensor that produces an output voltage proportional to the surrounding temperature.

**Features:**
- Measures temperature in Celsius.
- Sensitivity of 10 mV/°C.
- Analog output is connected to the ADC input of the LPC2129.

### 4.3 Potentiometer

A potentiometer is used to provide an adjustable analog voltage input.

**Functions:**
- Produces variable voltage depending on its position.
- The voltage is read by the LPC2129 ADC.
- Used to simulate an additional analog sensor input.

**Note:** The potentiometer is used for analog input demonstration and does not measure actual air quality.

### 4.4 ESP-01 Wi-Fi Module

The ESP-01 is an ESP8266-based Wi-Fi module.

**Functions:**
- Establishes a Wi-Fi connection.
- Communicates with the LPC2129 through UART0.
- Sends sensor readings to the ThingSpeak cloud platform.
- Uses AT commands for Wi-Fi and TCP communication.

### 4.5 16×2 LCD Display

The LCD is used to display the measured temperature and analog voltage.

**Functions:**
- Displays temperature readings.
- Displays potentiometer voltage.
- Provides local monitoring without requiring internet access.

---

## 5. Software Requirements

| S.No | Software | Purpose |
|---|---|---|
| 1 | Keil µVision | Embedded C programming |
| 2 | Flash Magic | Programming the LPC2129 |
| 3 | Embedded C | Microcontroller programming |
| 4 | ThingSpeak | Cloud data monitoring |
| 5 | Proteus | Circuit simulation |

---

## 6. Hardware Interfacing

### 6.1 LM35 Interfacing

| LM35 Pin | LPC2129 Connection |
|---|---|
| VCC | Suitable regulated supply |
| GND | GND |
| OUT | P0.28 / AD0.1 |

### 6.2 Potentiometer Interfacing

| Potentiometer Pin | Connection |
|---|---|
| First terminal | 3.3V |
| Middle terminal | P0.29 / AD0.2 |
| Third terminal | GND |

The potentiometer output changes when its knob is rotated.

### 6.3 LCD Interfacing

The LCD is connected in 4-bit mode.

| LCD Pin | LPC2129 Pin |
|---|---|
| RS | P0.12 |
| RW | GND |
| EN | P0.13 |
| D4 | P0.14 |
| D5 | P0.15 |
| D6 | P0.16 |
| D7 | P0.17 |
| VSS | GND |
| VDD | Suitable LCD supply |
| V0 | Contrast adjustment |

### 6.4 ESP-01 Interfacing

| ESP-01 Pin | LPC2129 Connection |
|---|---|
| TX | P0.1 / RXD0 |
| RX | P0.0 / TXD0 |
| VCC | Regulated 3.3V |
| GND | GND |
| EN / CH_PD | 3.3V |

**Important:** The ESP-01 requires a stable 3.3V supply. UART voltage compatibility must be ensured. All modules must share a common ground.

---

## 7. Working Principle

1. The LM35 sensor senses the surrounding temperature.
2. The LM35 generates an analog voltage proportional to the temperature.
3. The potentiometer provides an adjustable analog voltage.
4. Both analog signals are connected to the ADC channels of the LPC2129.
5. The ADC converts the analog signals into digital values.
6. The microcontroller calculates the corresponding temperature and voltage.
7. The measured values are displayed on the 16×2 LCD.
8. The LPC2129 communicates with the ESP-01 using UART0.
9. The ESP-01 connects to the Wi-Fi network.
10. Sensor readings are uploaded to ThingSpeak using HTTP GET requests over a TCP connection.
11. The uploaded readings can be monitored through the ThingSpeak cloud dashboard.

---

## 8. System Flowchart

```text
          START
            |
            v
      Initialize LCD
            |
            v
      Initialize ADC
            |
            v
      Initialize UART0
            |
            v
    Initialize ESP-01
            |
            v
      Read LM35 Sensor
            |
            v
    Read Potentiometer
            |
            v
     Convert ADC Values
            |
            v
      Calculate Values
            |
            v
       Display on LCD
            |
            v
    Send Data to ESP-01
            |
            v
    Upload to ThingSpeak
            |
            v
      Repeat Process

```
---

## 9. Project Configuration

### 9.1 ADC Configuration

The LPC2129 contains a 10-bit ADC.

- ADC resolution: 10 bits.
- Digital output range: 0–1023.
- Reference voltage: 3.3V.
- ADC0 channel 1 is used for the LM35.
- ADC0 channel 2 is used for the potentiometer.

**ADC Voltage Formula:**

\[
Voltage = \frac{ADC\ Value \times 3.3}{1023}
\]

### 9.2 Temperature Calculation

The LM35 sensor has a sensitivity of 10 mV per degree Celsius.

\[
Temperature = \frac{Voltage\ (mV)}{10}
\]

### 9.3 UART Configuration

UART0 is used for communication between the LPC2129 and ESP-01.

- Communication interface: UART0.
- Baud rate: 9600 bps.
- TX pin: P0.0.
- RX pin: P0.1.

---

## 10. ThingSpeak Cloud Configuration

ThingSpeak is an IoT cloud platform used to collect and visualize sensor data.

### Configuration Steps

1. Create an account on ThingSpeak.
2. Create a new channel.
3. Enable the required fields.
4. Configure the channel fields.
5. Copy the channel Write API Key.
6. Configure the ESP-01 to connect to the Wi-Fi network.
7. Send the sensor values to ThingSpeak.

### Channel Field Configuration

| Field | Parameter |
|---|---|
| Field 1 | Temperature (°C) |
| Field 2 | Potentiometer Voltage (mV) |

The ESP-01 sends the readings to ThingSpeak through HTTP GET requests over a TCP connection.

The cloud dashboard displays the uploaded values as graphs.

---

## 11. Project Files

| File Name | Description |
|---|---|
| `main.c` | Main program |
| `4bit_lcd.h` | LCD initialization and display functions |
| `ADC.H` | ADC initialization and reading functions |
| `UART0.H` | UART0 communication functions |
| `ESP01.H` | ESP-01 Wi-Fi communication functions |
| `delay.h` | Delay functions |

---

## 12. Testing and Verification

The project is tested by checking the sensor readings and communication between the modules.

### Test 1: Temperature Measurement

The LM35 sensor provides an analog voltage based on the surrounding temperature.

The LPC2129 converts the analog signal into a digital value and calculates the temperature.

### Test 2: Analog Voltage Measurement

The potentiometer is rotated to change its output voltage.

The LPC2129 reads the changing voltage through ADC0 channel 2.

### Test 3: LCD Display

The temperature and potentiometer voltage are displayed on the 16×2 LCD.

### Test 4: Wi-Fi Communication

The ESP-01 establishes a Wi-Fi connection and communicates with the LPC2129 through UART0.

### Test 5: Cloud Monitoring

The sensor readings are uploaded to ThingSpeak and can be monitored through the ThingSpeak cloud dashboard.

---

## 13. Advantages

- Real-time temperature monitoring.
- Simple and low-cost implementation.
- Wireless data transmission.
- Cloud-based data visualization.
- Easy monitoring of sensor readings.
- Demonstrates ADC and UART communication.
- Can be expanded with additional sensors.

---

## 14. Limitations

- Requires a stable Wi-Fi connection for cloud updates.
- The ESP-01 requires a separate regulated 3.3V supply.
- The current implementation monitors temperature and an adjustable analog voltage.
- The potentiometer does not provide actual environmental or air-quality measurements.
- Cloud monitoring depends on internet availability.

---

## 15. Applications

- Indoor temperature monitoring.
- Basic environmental monitoring demonstrations.
- IoT and embedded systems education.
- Remote sensor data monitoring.
- Smart building monitoring prototypes.
- Laboratory experiments involving ADC and wireless communication.

---

## 16. Future Enhancements

- Add a humidity sensor for humidity monitoring.
- Add an air-quality sensor for actual air-quality measurement.
- Implement MQTT communication.
- Add alerts when readings exceed configured limits.
- Develop a mobile application for monitoring.
- Store historical sensor readings for analysis.
- Add more sensors to monitor additional environmental parameters.

---

## 17. Conclusion

EnviroSense demonstrates the integration of an ARM7-based LPC2129 microcontroller with analog sensors, an LCD display, and an ESP-01 Wi-Fi module.

The system reads temperature using an LM35 sensor and measures an adjustable analog voltage using a potentiometer. The LPC2129 processes the ADC values and displays the results on an LCD.

Using the ESP-01 Wi-Fi module, the collected data is transmitted to the ThingSpeak cloud platform for remote monitoring and visualization.

This project provides practical knowledge of embedded C programming, ADC conversion, UART communication, Wi-Fi connectivity, and IoT-based monitoring systems.

---

## 18. References

- LPC2129 ARM7 Microcontroller Datasheet
- LM35 Temperature Sensor Datasheet
- ESP8266 ESP-01 Module Documentation
- ThingSpeak IoT Platform Documentation
- Keil µVision Documentation
