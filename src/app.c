/* Ansvarar för övergripande applikationslogik, inklusive:
-läser sensor
-frågar safety
-sätter state
 */
 
#include "app.h"
#include "types.h"
#include "sensor.h"
#include "safety.h"

static AppState g_app_state = APP_STATE_INIT;

void app_init(void)
{
    sensor_init();
    safety_init();

    g_app_state = APP_STATE_IDLE;
}

void app_step(unsigned long now_ms)
{
    SensorReading reading = sensor_read();

    /* Uppdatera safety-logik med senaste läsning */
    safety_update_sensor_health(reading, now_ms);

    /* Om safety säger att datan är stale -> gå till ERROR */
    if (safety_sensor_is_stale()) {
        g_app_state = APP_STATE_ERROR;
        return;
    }

    /* Om sensorn rapporterar direkt fel -> gå till ERROR */
    if (reading.status != SENSOR_STATUS_OK) {
        g_app_state = APP_STATE_ERROR;
        return;
    }

    /* Enkel placeholder-logik för tillstånd */
    switch (g_app_state) {
        case APP_STATE_IDLE:
            if (reading.temperature_c < 21.0f) {
                g_app_state = APP_STATE_HEATING;
            }
            else if (reading.temperature_c > 23.0f) {
                g_app_state = APP_STATE_COOLING;
            }
            break;

        case APP_STATE_HEATING:
            if (reading.temperature_c >= 22.0f) {
                g_app_state = APP_STATE_IDLE;
            }
            break;

        case APP_STATE_COOLING:
            if (reading.temperature_c <= 22.0f) {
                g_app_state = APP_STATE_IDLE;
            }
            break;

        case APP_STATE_ERROR:
            /* Här skulle du senare kunna:
               - stänga av actuator
               - logga felet
               - vänta på reset
            */
            break;

        case APP_STATE_INIT:
        default:
            g_app_state = APP_STATE_ERROR;
            break;
    }
}

AppState app_get_state(void)
{
    return g_app_state;
}