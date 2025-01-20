#ifndef TIMER_H
#define TIMER_H

#include "types.h"

void init_timer(uint32 freq);

// copies tick to tick dest
void get_tick(uint32 *dest);

void sleep(uint64 TICKS);

#endif
