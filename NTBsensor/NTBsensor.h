#ifndef NTBSENSOR_H
#define NTBSENSOR_H

#include <Arduino.h>

enum SensorType {
  NONE,
  SOUND_SENSOR,
  WATER_FLOW_SENSOR,
  PIEZO_SENSOR
};

class NTBsensor {
public:
  NTBsensor(uint8_t pin = 15); // Default to pin 15
  void begin();
  void discoverSensor(); // Placeholder
  SensorType getSensorType();
  String getSensorName(); // NEW: Returns sensor name
  float readSensor(); // Returns sensor reading

private:
  uint8_t _pin;
  SensorType _sensorType;
};

#endif
