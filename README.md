EnviroSense

IoT-Based Environmental Monitoring System Using LPC2129

Microcontroller: LPC2129 (ARM7)
Programming Language: Embedded C
IDE: Keil µVision
Simulation Platform: Proteus 8 Professional
Development Platform: LPC2129 Development Board
IoT Platform: ThingSpeak
Wireless Module: ESP-01 (ESP8266)

---

1. Abstract

EnviroSense is an IoT-based environmental monitoring system developed using the LPC2129 ARM7 microcontroller. The system monitors temperature and an adjustable analog voltage using an LM35 temperature sensor and a potentiometer.

The LM35 generates an analog voltage proportional to the surrounding temperature. The potentiometer provides an adjustable analog input to demonstrate sensor-like voltage variations.

The LPC2129 uses its built-in ADC to convert these analog signals into digital values. The measured temperature and voltage are displayed on a 16×2 LCD.

An ESP-01 Wi-Fi module is interfaced with the microcontroller through UART communication. It sends the collected sensor data to the ThingSpeak IoT cloud platform using HTTP GET requests.

ThingSpeak stores the uploaded information and provides graphical representations of the monitored values. This allows users to observe the readings remotely through the internet.

---

2. Objectives

- Monitor surrounding temperature using an LM35 sensor.
- Read adjustable analog voltage using a potentiometer.
- Interface analog inputs with the LPC2129 ADC.
- Display sensor readings on a 16×2 LCD.
- Establish wireless communication using the ESP-01 Wi-Fi module.
- Upload sensor readings to the ThingSpeak cloud platform.
- Monitor environmental data remotely using graphical representations.
- Understand IoT communication and embedded peripheral interfacing.

---

3. Block Diagram

       +------------------+
       |   LM35 Sensor    |
       +--------+---------+
                |
                v
       +------------------+
       |                  |
       |     LPC2129      |<----+
       |      ARM7        |     |
       |                  |     |
       +--------+---------+     |
                ^               |
                |               |
       +--------+---------+     |
       |   Potentiometer  |     |
       +------------------+     |
                                |
                +---------------+ 
                |
       +--------+---------+
       |     16x2 LCD     |
       +------------------+

       +------------------+
       |     LPC2129      |
       +--------+---------+
                |
              UART
                |
                v
       +------------------+
       | ESP-01 Wi-Fi     |
       |     Module       |
       +--------+---------+
                |
              Wi-Fi
                |
                v
       +------------------+
       |    Internet      |
       +--------+---------+
                |
                v
       +------------------+
       |   ThingSpeak     |
       |   IoT Cloud      |
       +------------------+

---

4. Hardware Components

Component| Quantity| Purpose
LPC2129 Development Board| 1| Main microcontroller
LM35 Temperature Sensor| 1| Temperature measurement
Potentiometer| 1| Adjustable analog voltage input
ESP-01 Wi-Fi Module| 1| Wireless communication
16×2 LCD| 1| Display sensor readings
3.3 V Regulated Supply| 1| ESP-01 power supply
Connecting Wires| As required| Hardware connections

---

5. Software Requirements

- Embedded C
- Keil µVision IDE
- Flash Magic
- Proteus 8 Professional
- LPC2129 startup and peripheral support files
- UART communication driver
- ADC driver
- LCD interfacing driver
- ESP-01 AT command interface
- ThingSpeak IoT platform

---

6. Hardware Interfacing

Peripheral| LPC2129 Interface| Function
LM35| ADC0 Channel 1 (P0.28)| Temperature measurement
Potentiometer| ADC0 Channel 2 (P0.29)| Analog voltage input
ESP-01 TX| UART0 RX (P0.1)| Receive data from ESP-01
ESP-01 RX| UART0 TX (P0.0)| Send commands to ESP-01
LCD RS| GPIO P0.12| Register selection
LCD Enable| GPIO P0.13| Enable signal
LCD D4–D7| GPIO P0.14–P0.17| LCD data communication

LM35 Connections

- VCC: Suitable sensor supply voltage.
- GND: Common ground.
- Output: LPC2129 P0.28 (AD0.1).

The LM35 produces an output voltage proportional to temperature, with a scale factor of 10 mV/°C.

Potentiometer Connections

- First terminal: 3.3 V.
- Second terminal: GND.
- Middle terminal (wiper): LPC2129 P0.29 (AD0.2).

Rotating the potentiometer changes the analog voltage supplied to the ADC.

ESP-01 Connections

- VCC: Regulated 3.3 V.
- GND: Common ground.
- TX: LPC2129 P0.1 (UART0 RX).
- RX: LPC2129 P0.0 (UART0 TX), with suitable level shifting where required.
- EN/CH_PD: 3.3 V.
- RST: Proper pull-up connection.

The ESP-01 requires a stable 3.3 V supply capable of handling its current requirements.

LCD Connections

- RS: P0.12.
- Enable: P0.13.
- D4: P0.14.
- D5: P0.15.
- D6: P0.16.
- D7: P0.17.
- RW: GND.

The LCD operates in 4-bit communication mode.

---

7. Working Principle

Step 1: System Initialization

- The LPC2129 microcontroller is powered ON.
- LCD initialization is performed.
- ADC module is initialized.
- UART0 communication is configured.
- ESP-01 Wi-Fi module is initialized.
- The ESP-01 connects to the configured Wi-Fi network.

Step 2: Temperature Measurement

- The LM35 senses the surrounding temperature.
- It generates an analog output voltage.
- The LPC2129 ADC reads the analog voltage.
- The digital ADC value is converted into temperature in Celsius.

Step 3: Analog Voltage Measurement

- The potentiometer provides an adjustable analog voltage.
- Rotating the potentiometer changes the input voltage.
- The LPC2129 ADC converts this voltage into a digital value.
- The corresponding voltage is calculated.

Step 4: LCD Display

- The calculated temperature is displayed on the LCD.
- The potentiometer voltage is also displayed.
- The LCD continuously updates the measured values.

Step 5: Wi-Fi Communication

- The LPC2129 communicates with the ESP-01 through UART0.
- AT commands are used to configure the ESP-01.
- The ESP-01 connects to the Wi-Fi network.
- Sensor values are prepared for transmission.

Step 6: ThingSpeak Cloud Upload

- The ESP-01 establishes a TCP connection with the ThingSpeak server.
- HTTP GET requests are used to upload the readings.
- Temperature and potentiometer voltage are uploaded to separate ThingSpeak fields.
- ThingSpeak stores the readings and generates graphs for remote monitoring.

---

8. System Flowchart

       +----------------+
       |    Power ON    |
       +-------+--------+
               |
               v
       +----------------+
       | Initialization |
       | LCD, ADC, UART |
       +-------+--------+
               |
               v
       +----------------+
       | Initialize     |
       | ESP-01 Wi-Fi   |
       +-------+--------+
               |
               v
       +----------------+
       | Connect to     |
       | Wi-Fi Network  |
       +-------+--------+
               |
               v
       +----------------+
       | Read LM35      |
       | Temperature    |
       +-------+--------+
               |
               v
       +----------------+
       | Read           |
       | Potentiometer  |
       +-------+--------+
               |
               v
       +----------------+
       | ADC Conversion |
       | and Calculation|
       +-------+--------+
               |
               v
       +----------------+
       | Display Values |
       | on LCD         |
       +-------+--------+
               |
               v
       +----------------+
       | Send Data via  |
       | ESP-01 Wi-Fi   |
       +-------+--------+
               |
               v
       +----------------+
       | Upload Data to |
       | ThingSpeak     |
       +-------+--------+
               |
               v
       +----------------+
       | Repeat Process |
       +----------------+

---

9. Project Configuration

Parameter| Value
Microcontroller| LPC2129 ARM7
ADC Resolution| 10-bit
ADC Channels| AD0.1 and AD0.2
ADC Reference Voltage| 3.3 V
Temperature Sensor| LM35
Analog Input| Potentiometer
LM35 ADC Pin| P0.28
Potentiometer ADC Pin| P0.29
Wi-Fi Module| ESP-01
Communication Interface| UART0
UART Baud Rate| 9600
Cloud Platform| ThingSpeak
Data Transfer Protocol| HTTP
LCD Mode| 4-bit

---

10. ThingSpeak Configuration

ThingSpeak is an IoT cloud platform used to collect, store, visualize and analyze sensor data.

Channel Configuration

Field| Description
Field 1| Temperature (°C)
Field 2| Potentiometer Voltage (mV)

Data Upload Process

1. Create a ThingSpeak account.
2. Create a new channel.
3. Enable Field 1 and Field 2.
4. Obtain the channel Write API Key.
5. Configure the Wi-Fi credentials and API key in the ESP-01 program.
6. Connect the ESP-01 to the Wi-Fi network.
7. Upload sensor values to ThingSpeak.
8. View the readings through the channel graphs.

---

11. Project Files

File| Description
main.c| Main program and system execution
4bit_lcd.h| LCD interfacing functions
ADC.H| ADC initialization and sensor reading
UART0.H| UART0 communication functions
ESP01.H| ESP-01 Wi-Fi and ThingSpeak communication
delay.h| Delay functions

---

12. Testing and Verification

Test Case| Expected Result
Power ON| System initializes successfully
LM35 temperature changes| LCD temperature reading changes
Potentiometer rotation| Analog voltage reading changes
ADC conversion| Analog input converted into digital value
LCD initialization| Sensor readings displayed
ESP-01 initialization| Wi-Fi module responds to AT commands
Wi-Fi connection| ESP-01 connects to configured network
ThingSpeak upload| Sensor values uploaded to cloud
Cloud monitoring| Graphs display uploaded readings

---

13. Advantages

- Provides temperature monitoring.
- Displays sensor readings in real time.
- Supports wireless data communication.
- Allows remote monitoring through ThingSpeak.
- Stores readings in the cloud.
- Provides graphical representation of sensor data.
- Demonstrates practical IoT implementation using ARM7.

---

14. Limitations

- Internet connectivity is required for cloud monitoring.
- Wi-Fi communication depends on network availability.
- LM35 measures temperature only.
- The potentiometer is used to simulate an adjustable analog sensor output; it does not measure actual air quality.
- Sensor accuracy depends on the sensor and ADC configuration.
- ESP-01 requires a stable 3.3 V power supply.
- ThingSpeak update frequency depends on the account and platform restrictions.

---

15. Applications

- Environmental temperature monitoring.
- Smart home monitoring systems.
- Greenhouse temperature monitoring.
- Industrial temperature monitoring.
- IoT-based sensor data acquisition.
- Remote monitoring and data logging systems.

---

16. Future Enhancements

- Integrate a humidity sensor for humidity monitoring.
- Interface an MQ135 sensor for gas and air-quality monitoring.
- Add additional environmental sensors.
- Implement MQTT communication.
- Develop a mobile application for monitoring.
- Add automatic alerts when temperature exceeds a predefined limit.
- Store and analyze historical sensor data.

---

17. Conclusion

EnviroSense demonstrates an IoT-based environmental monitoring system using the LPC2129 ARM7 microcontroller.

The project combines analog sensor interfacing, ADC conversion, LCD display, UART communication and wireless connectivity using the ESP-01 module.

The measured temperature and analog voltage are uploaded to the ThingSpeak cloud platform, allowing remote monitoring and graphical visualization of sensor data.

This project provides practical experience in Embedded C programming, ARM7 peripheral interfacing, Wi-Fi communication and IoT-based monitoring systems.

---

18. References

- NXP LPC2129 Datasheet and User Manual.
- Texas Instruments LM35 Datasheet.
- ESP8266 ESP-01 AT Command Documentation.
- ThingSpeak IoT Platform Documentation.
- LPC2129 ADC and UART Peripheral Documentation.
