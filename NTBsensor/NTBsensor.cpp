#include "NTBsensor.h"

NTBsensor::NTBsensor(uint8_t pin) {
  _pin = pin;
  _sensorType = NONE;
}

void NTBsensor::begin() {
  discoverSensor();
}

void NTBsensor::discoverSensor() {
  // code to discover sensor attached

  // TEMPORARY HARD-CODED SENSOR TYPE
  _sensorType = SOUND_SENSOR; // Change as needed
}

SensorType NTBsensor::getSensorType() {
  return _sensorType;
}

String NTBsensor::getSensorName() {
  switch (_sensorType) {
    case SOUND_SENSOR: return "Sound Sensor";
    case WATER_FLOW_SENSOR: return "Water Flow Sensor";
    case PIEZO_SENSOR: return "Piezo Sensor";
    default: return "None";
  }
}

float NTBsensor::readSensor() {
  switch (_sensorType) {
    case SOUND_SENSOR:
      pinMode(_pin, INPUT);
      return analogRead(_pin);

    case WATER_FLOW_SENSOR:
      pinMode(_pin, INPUT_PULLUP);
      return pulseIn(_pin, HIGH);

    case PIEZO_SENSOR:
      pinMode(_pin, INPUT);
      return analogRead(_pin);

    case NONE:
    default:
      return -1;
  }
}
