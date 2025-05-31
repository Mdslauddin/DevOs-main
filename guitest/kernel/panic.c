#include "panic.h"
#include "kernel.h"

char *panic_title = "KERNEL PANIC";
char *panic_body = "SYSTEM HALTING!";
int panic_color_bg = 0x4F;
int panic_color_fg = 0xF4;

void panic(char *str)
{
	asm volatile("cli");
	printf(str);
	asm volatile("hlt");
}



/*
 * EXPECTED RESULT
 * -------------KERNEL PANIC!-------------------
 * 
 *              SYSTEM HALTING!
 * 
 */
