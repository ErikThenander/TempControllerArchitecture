
#ifndef SENSOR_H
#define SENSOR_H

void sensor_init(void);

SensorReading sensor_read(void);
int sensor_temperature_is_valid(float t);

#endif