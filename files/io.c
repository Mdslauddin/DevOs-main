#include "io.h"
#include "terminal.h" // get_terminal_row / col
#include "ports.h" // outb

void shutdown()

{
  outw(0xB004, 0x2000);
  outw(0x604,  0x2000);
  outw(0x4004, 0x3400);
}


void move_cursor(int row, int col)

{ 

 unsigned short pos = ( row * VGA_WIDTH ) +   col;
 outb(FB_COMMAND_PORT, FB_LOW_BYTE_COMMAND);
 outb(FB_DATA_PORT, (unsigned char) (pos & 0xFF));
 outb(FB_COMMAND_PORT, FB_HIGH_BYTE_COMMAND);
 outb(FB_DATA_PORT, (unsigned char) (( pos >> 8) & 0xFF));
}

void print_prompt(void)
{	

	printf("\n$ > ");
	move_cursor(get_terminal_row(), get_terminal_col());
	
 
}
