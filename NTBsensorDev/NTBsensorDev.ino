#include <NTBsensor.h>

NTBsensor sensor;

void setup() {
  Serial.begin(115200);
  sensor.begin();
}

void loop() {
  Serial.print("Sensor Type: ");
  Serial.print(sensor.getSensorName());

  Serial.print(" | Reading: ");
  Serial.println(sensor.readSensor());

  delay(1000);
}
