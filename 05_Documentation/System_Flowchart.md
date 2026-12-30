System Flowchart – SWYNEX Sensor Monitoring System

1. Process Flow

        START
          |
          v
 Initialize Arduino and Serial Monitor
          |
          v
      Read Sensors
          |
          v
 Read Voltage (A0)
 Read Current (A1)
 Read Temperature (A2)
          |
          v
    Process Sensor Data
          |
          v
 Compare Values with Thresholds
          |
          v
  Generate Sensor Records
          |
          v
 Display Data on Serial Monitor
          |
          v
     Wait for Next Cycle
          |
          v
      Repeat Process

2. Description

The Arduino UNO initializes the system and reads the three simulated sensor inputs. It processes the readings, compares them against the configured demonstration thresholds, generates sensor records, and displays the results through the Serial Monitor.

The process repeats continuously during the Wokwi simulation.

3. Simulation Platform

Wokwi Arduino Simulation:
https://wokwi.com/projects/484810027123765249
