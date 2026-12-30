SWYNEX Sensor Monitoring System

1. Introduction

The SWYNEX Sensor Monitoring System is an embedded systems demonstration project developed using an Arduino UNO and the Wokwi simulation platform.

The project demonstrates how multiple sensor inputs can be collected, processed and monitored using a microcontroller.

2. Abstract

This project uses two potentiometers as simulated voltage and current inputs and an NTC temperature sensor for temperature monitoring.

The Arduino UNO reads the analog sensor inputs, processes the readings and compares them against predefined demonstration thresholds.

The results are displayed through the Serial Monitor in CSV format.

3. Objectives

- Understand Arduino UNO analog input acquisition.
- Simulate multiple sensors using Wokwi.
- Monitor voltage, current and temperature inputs.
- Implement threshold comparison.
- Display sensor readings using serial communication.
- Generate structured sensor records.

4. Hardware Requirements

- Arduino UNO
- Potentiometer 1
- Potentiometer 2
- NTC temperature sensor
- Connecting wires
- Virtual breadboard and simulation components

5. Software Requirements

- Wokwi online simulator
- Arduino IDE-compatible programming environment
- Arduino C++ programming language
- GitHub for source-code management

6. Pin Connections

Component| Arduino Pin
Voltage potentiometer| A0
Current potentiometer| A1
NTC sensor output| A2
Sensor power| 5V
Sensor ground| GND

7. Working Principle

The Arduino UNO continuously reads the three analog inputs.

The first potentiometer represents a simulated voltage input, while the second represents a simulated current input.

The NTC sensor provides a temperature-dependent analog signal. The Arduino converts this signal into a temperature reading using the thermistor calculation.

Each reading is compared with its configured demonstration threshold.

The readings and workflow status are displayed in CSV format through the Serial Monitor.

8. Demonstration Thresholds

Parameter| Demonstration Threshold
Voltage ADC reading| 600
Current ADC reading| 600
Temperature| 35 °C

These are project demonstration values, not verified SWYNEX operating specifications.

9. Testing and Validation

Four demonstration tests were performed:

- Test 0: Normal sensor readings.
- Test 1: Voltage threshold violation.
- Test 2: Current threshold violation.
- Test 3: Temperature threshold violation.

The Wokwi Serial Monitor was used to observe sensor readings and threshold comparison results.

10. Results

The simulation demonstrated analog sensor acquisition, temperature conversion, threshold comparison and serial output.

The three sensor inputs were successfully tested in the virtual environment.

11. Limitations

- Voltage and current are simulated analog readings, not calibrated physical measurements.
- Threshold values are demonstration values.
- The workflow status is initialized as "open"; its meaning has not been confirmed against an official SWYNEX specification.
- The project has been tested virtually rather than using physical hardware.

12. Conclusion

The SWYNEX Sensor Monitoring System demonstrates the basic principles of embedded sensor monitoring using an Arduino UNO.

The project provided practical experience in analog input acquisition, sensor processing, threshold monitoring, serial communication, simulation and GitHub-based project organization.

13. Simulation Link

"Open the Wokwi Sensor Monitoring Project" (https://wokwi.com/projects/484810027123765249)
