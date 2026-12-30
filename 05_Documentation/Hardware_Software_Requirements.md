Hardware and Software Requirements

1. Hardware Requirements

The following virtual components are used in the project:

Component| Quantity| Purpose
Arduino UNO| 1| Main microcontroller
Potentiometer| 2| Simulated voltage and current inputs
NTC Temperature Sensor| 1| Temperature measurement
Connecting wires| As required| Electrical connections
Virtual breadboard| 1| Circuit arrangement

2. Software Requirements

Software| Purpose
Wokwi| Circuit simulation
Arduino C++| Embedded programming
GitHub| Source code and project version management
Web browser| Access to Wokwi and GitHub

3. Pin Configuration

Component| Arduino UNO pin
Voltage input| A0
Current input| A1
Temperature input| A2
Power supply| 5V
Ground| GND

4. System Configuration

The Arduino UNO reads the analog inputs using its ADC.

The two potentiometers provide adjustable simulated inputs. The NTC sensor provides temperature-dependent readings.

The program compares readings with the configured demonstration thresholds and displays the results through the Serial Monitor.

5. Simulation Environment

The complete circuit is implemented and tested using the Wokwi online simulator.

Project link:

https://wokwi.com/projects/484810027123765249
