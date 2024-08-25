#ifndef KEYBOARD_H
#define KEYBOARD_H
#include "types.h"
#define KEYBOARD_PORT 0x60

#define KEY_A 0x1E
#define KEY_B 0x30
#define KEY_ENTER 0x1C


char get_ascii_char(uint8 key_code);
void test_input();
#endif
