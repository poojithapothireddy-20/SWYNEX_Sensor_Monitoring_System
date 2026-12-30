#include <math.h>

// Analog sensor connections
#define VOLTAGE_PIN A0
#define CURRENT_PIN A1
#define TEMP_PIN A2

// Threshold values
#define VOLTAGE_THRESHOLD 600.0
#define CURRENT_THRESHOLD 600.0
#define TEMP_THRESHOLD 35.0

// Thermistor configuration
#define BETA 3950.0
#define R_FIXED 10000.0
#define R_NOMINAL 10000.0
#define T_NOMINAL 298.15

int sampleID = 1;

float readVoltage() {
  int value = analogRead(VOLTAGE_PIN);
  return (value / 1023.0) * 1000.0;
}

float readCurrent() {
  int value = analogRead(CURRENT_PIN);
  return (value / 1023.0) * 1000.0;
}

float readTemperature() {
  int analogValue = analogRead(TEMP_PIN);

  if (analogValue <= 0 || analogValue >= 1023) {
    return NAN;
  }

  float resistance =
    R_FIXED * (1023.0 / analogValue - 1.0);

  float temperature =
    1.0 / (log(resistance / R_NOMINAL) / BETA
    + 1.0 / T_NOMINAL);

  return temperature - 273.15;
}

void checkThreshold(
  const char *sensor,
  float value,
  float threshold
) {
  Serial.print("# ");
  Serial.print(sensor);
  Serial.print(" threshold result: ");

  if (isnan(value)) {
    Serial.println("invalid reading");
  }
  else if (value > threshold) {
    Serial.println("threshold exceeded");
  }
  else {
    Serial.println("within threshold");
  }
}

void printSample(
  const char *sensor,
  float value,
  float threshold
) {
  Serial.print("SAMPLE-");
  Serial.print(sampleID);
  Serial.print(",");
  Serial.print(millis());
  Serial.print(",");
  Serial.print(sensor);
  Serial.print(",");

  if (isnan(value)) {
    Serial.print("INVALID");
  } else {
    Serial.print(value, 2);
  }

  Serial.print(",");
  Serial.print(threshold, 2);
  Serial.println(",open");
}

void setup() {
  Serial.begin(9600);

  Serial.println("Sensor Monitoring System");
  Serial.println(
    "sample_id,timestamp,sensor,value,threshold,status"
  );
}

void loop() {

  float voltage = readVoltage();
  float current = readCurrent();
  float temperature = readTemperature();

  // Display sensor readings
  printSample("voltage", voltage,
              VOLTAGE_THRESHOLD);

  printSample("current", current,
              CURRENT_THRESHOLD);

  printSample("temperature", temperature,
              TEMP_THRESHOLD);

  // Check individual thresholds
  checkThreshold("voltage", voltage,
                 VOLTAGE_THRESHOLD);

  checkThreshold("current", current,
                 CURRENT_THRESHOLD);

  checkThreshold("temperature", temperature,
                 TEMP_THRESHOLD);

  sampleID++;

  delay(2000);
}
