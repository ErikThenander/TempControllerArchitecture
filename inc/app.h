
#ifndef APP_H
#define APP_H

#include "types.h"

void app_init(void);
void app_step(unsigned long now_ms);
AppState app_get_state(void);


#endif
