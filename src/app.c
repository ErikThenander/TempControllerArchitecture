
#include "app.h"
#include "sensor.h"
#include "safety.h"
#include "scheduler.h"

static AppState g_state = APP_STATE_INIT;

void app_step(void)
{
    unsigned long now = scheduler_now_ms();
    SensorReading reading = sensor_read();

    safety_update_sensor_health(reading, now);

    if (safety_sensor_is_stale()) {
        g_state = APP_STATE_ERROR;
        return;
    }

    // Normal logik fortsätter här...
}
