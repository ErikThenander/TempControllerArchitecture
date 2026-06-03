
#ifndef TYPES_H
#define TYPES_H

typedef enum {
    APP_STATE_INIT,
    APP_STATE_IDLE,
    APP_STATE_HEATING,
    APP_STATE_COOLING,
    APP_STATE_ERROR
} AppState;

typedef struct {
    float temperature_c;
    int sensor_ok;
} SensorReading;

#endif
