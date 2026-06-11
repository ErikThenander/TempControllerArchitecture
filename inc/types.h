
#ifndef TYPES_H
#define TYPES_H

typedef enum {
    APP_STATE_INIT,
    APP_STATE_IDLE,
    APP_STATE_HEATING,
    APP_STATE_COOLING,
    APP_STATE_ERROR
} AppState;


typedef enum {
    SENSOR_STATUS_OK,
    SENSOR_STATUS_INVALID_VALUE,
    SENSOR_STATUS_TIMEOUT,
    SENSOR_STATUS_ERROR
} SensorStatus;

typedef struct {
    float temperature_c;
    unsigned long timestamp_ms;
    int sensor_ok;
    SensorStatus status;
} SensorReading;

#endif
