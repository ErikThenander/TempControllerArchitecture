
#include <time.h>
#include "sensor.h"
#include "types.h"
#include "config.h"

static unsigned long current_time_ms(void)
{
    struct timespec ts;
    if (clock_gettime(CLOCK_MONOTONIC, &ts) == 0) {
        return (unsigned long)(ts.tv_sec * 1000UL + ts.tv_nsec / 1000000UL);
    }
    return 0;
}

static int temperature_is_valid(float t)
{
    return (t >= MIN_VALID_TEMP_C) && (t <= MAX_VALID_TEMP_C);
}

void sensor_init(void)
{
    /* Initialize sensor hardware or simulation state here */
}

SensorReading sensor_read(void)
{
    SensorReading reading;
    reading.temperature_c = 22.0f;
    reading.timestamp_ms = current_time_ms();
    reading.sensor_ok = 1;
    reading.status = temperature_is_valid(reading.temperature_c)
        ? SENSOR_STATUS_OK
        : SENSOR_STATUS_INVALID_VALUE;
    return reading;
}