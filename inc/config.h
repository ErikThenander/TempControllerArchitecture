
#ifndef CONFIG_H
#define CONFIG_H

/* Denna fil innehåller:
konstanter
thresholds
timingvärden
feature flags
systemparametrar*/

#define APP_TICK_MS                 100U
#define SENSOR_TIMEOUT_TICKS        1U
#define SENSOR_STALE_TIMEOUT_MS     300U

#define MAX_VALID_TEMP_C            80.0f
#define MIN_VALID_TEMP_C            -20.0f
#define TEMP_EPSILON                0.05f

#define MAX_CONTROLLER_RUNTIME_MS   5U

#endif
