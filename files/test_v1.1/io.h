/*primus-os-main*/

#ifndef IO_H
#define IO_H

#include "ports.h"
#include "vga.h"
#include "stdio.h" //printf

/* The I/O ports */
#define FB_COMMAND_PORT 0x3d4
#define FB_DATA_PORT 0x3d5

/* The I/O port commands */
#define FB_HIGH_BYTE_COMMAND 0x0e
#define FB_LOW_BYTE_COMMAND 0x0f


void reboot();
void shutdown();
void move_cursor(int row, int col);
void print_prompt(void);

#endif
