Installation and User Guide

1. Introduction

This guide explains how to open, run, and test the SWYNEX Sensor Monitoring System simulation.

2. Requirements

- Internet connection
- Web browser
- Wokwi account (if required to edit or save the simulation)
- GitHub access to view the project repository

3. Opening the Simulation

1. Open the Wokwi project using the link below:
   https://wokwi.com/projects/484810027123765249
2. Review the Arduino UNO circuit and sensor connections.
3. Open the Arduino code in the editor.

4. Running the Simulation

1. Click the Start Simulation button in Wokwi.
2. Open the Serial Monitor.
3. Observe the voltage, current, and temperature readings.
4. Check the threshold result messages for each sensor.
5. Adjust the potentiometers or temperature sensor setting to test different readings.

5. Understanding the Output

The Serial Monitor displays sensor records containing:

- Sample ID
- Timestamp
- Sensor name
- Sensor reading
- Threshold
- Status

Threshold result messages indicate whether a reading is within or above its demonstration threshold.

6. Testing

Use the saved test evidence in the "03_Wokwi_Simulation" folder to review:

- Normal readings
- Voltage threshold test
- Current threshold test
- Temperature threshold test

7. Project Repository

GitHub repository:
https://github.com/poojithapothireddy-20/SWYNEX_Sensor_Monitoring_System

8. Note

The project uses simulated sensor inputs. Voltage and current values are demonstration readings, not calibrated physical measurements. The thresholds are demonstration values and are not confirmed SWYNEX specifications.
