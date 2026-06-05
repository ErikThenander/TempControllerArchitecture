
#include "config.h"

static int temperature_is_valid(float t)
{
    return (t >= MIN_VALID_TEMP_C) && (t <= MAX_VALID_TEMP_C);
}