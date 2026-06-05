
#ifndef SAFETY_H
#define SAFETY_H

#include "types.h"

void safety_init(void);
void safety_update_sensor_health(SensorReading reading, unsigned long now_ms);
int safety_sensor_is_stale(void);

#endif