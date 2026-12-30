System Architecture – SWYNEX Sensor Monitoring System

1. Overview

The system uses an Arduino UNO to acquire and process three simulated sensor inputs through the Wokwi simulation platform.

2. System Architecture

The system consists of three main stages:

1. Sensor input acquisition.
2. Microcontroller processing.
3. Serial output and threshold monitoring.

3. Input Layer

Input component| Arduino pin| Purpose
Potentiometer 1| A0| Simulated voltage input
Potentiometer 2| A1| Simulated current input
NTC temperature sensor| A2| Temperature measurement

4. Processing Layer

The Arduino UNO:

- Reads analog sensor values.
- Converts NTC readings into temperature.
- Compares values with demonstration thresholds.
- Generates sensor records with sample IDs.

5. Output Layer

The Serial Monitor displays:

- Sample ID
- Timestamp
- Sensor name
- Sensor value
- Threshold
- Workflow status

Threshold comparison messages are displayed separately from CSV records.

6. Data Flow

Sensor Inputs → Arduino UNO → Analog Reading → Data Processing → Threshold Comparison → Serial Monitor

7. Simulation Platform

Wokwi is used to simulate the Arduino UNO and connected virtual sensors without requiring physical hardware.

8. Simulation Link

https://wokwi.com/projects/484810027123765249
