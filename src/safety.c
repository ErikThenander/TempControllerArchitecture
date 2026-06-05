
#include "safety.h"

#define SENSOR_STALE_TIMEOUT_MS 300

static unsigned long g_last_valid_sensor_time_ms = 0;
static int g_sensor_stale = 0;

void safety_init(void)
{
    g_last_valid_sensor_time_ms = 0;
    g_sensor_stale = 0;
}

void safety_update_sensor_health(SensorReading reading, unsigned long now_ms)
{
    if (reading.status == SENSOR_STATUS_OK) {
        g_last_valid_sensor_time_ms = now_ms;
        g_sensor_stale = 0;
    } else {
        if ((now_ms - g_last_valid_sensor_time_ms) > SENSOR_STALE_TIMEOUT_MS) {
            g_sensor_stale = 1;
        }
    }
}

int safety_sensor_is_stale(void)
{
    return g_sensor_stale;
}
