
/* Ansvarar för att övervaka sensordata och avgöra om den är "stale" (för gammal) eller inte.
 * Detta används av appen för att avgöra om den ska gå in i ERROR state.
 */
#include "safety.h"
#include "config.h"

static unsigned long g_last_valid_sensor_time_ms = 0;
static int g_sensor_stale = 0;

void safety_init(void)
{
    g_last_valid_sensor_time_ms = now_ms;
    g_sensor_stale = 0;

}

void safety_update_sensor_health(SensorReading reading, unsigned long now_ms)
{
    /* Om sensordatan är OK, uppdatera senaste giltiga tid */
    if (reading.status == SENSOR_STATUS_OK) {
        g_last_valid_sensor_time_ms = now_ms;
        g_sensor_stale = 0;
    }
    else {
        /* Om vi inte fått giltig data på för länge -> stale */
        if ((now_ms - g_last_valid_sensor_time_ms) > SENSOR_STALE_TIMEOUT_MS) {
            g_sensor_stale = 1;
        }
    }
}

int safety_sensor_is_stale(void)
{
    return g_sensor_stale;
}
