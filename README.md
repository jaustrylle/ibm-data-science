# Production Line Part Counter with OEE Dashboard
This production system counts products moving on a conveyer belt, calculates the production rate, displays pertinent information on an LCD screen, and alerts the operator when the production target is reached. It combines sensors, timing, data logging, a user interface, and key industrial automation concepts connected to an Arduino R3.

## Project Structure
This project is organized into modules where each .cpp file handles only one specific task. ProductionCounter.ino then ties all the modules together.

ProductionCounter/
<br>
|-- ProductionCounter.ino    // Main program
<br>
|-- Config.h                 // Constants and pin definitions
<br>
|-- Sensor.cpp               // Ultrasonic sensor functions
<br>
|-- Display.cpp              // LCD display functions
<br>
|-- RTC.cpp                  // Real-time clock functions
<br>
|-- Logger.cpp               // Productionn calculations and logging
<br>
|-- Buzzer.cpp               // Buzzer and alarm functions

## Future Enhancements
This project can be made closer to a commercial manufacturing execution system (MES) by adding the following features:
1. Barcode/QR code scanning for work orders
2. RFID operator login for tracking shifts
3. Multiple production lines displayed on the dashboard
4. Automatic downtime reason selection, such as jam or material shortage
5. Email/SMS alerts when OEE drops below a certain threshold
6. Predictive maintenance using motor vibration/current sensors
7. Cloud connectivity for remote monitoring and historical analysis, such as MQTT or HTTP
