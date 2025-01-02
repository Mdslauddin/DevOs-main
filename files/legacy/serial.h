#ifndef SERIAL_H
#define SERIAL_H

#include "types.h"

void setup_serial();
void serial_write_char(uint8 c);
void serial_write(uint8* s);

#endif