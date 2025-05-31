#include "panic.h"
#include "kernel.h"


void panic(char *message)
{
	
	printf("\n Kernel Panic! System Halting\nReason : %s \n", message);
	asm volatile("hlt");
}



/*
 * EXPECTED RESULT
 * -------------KERNEL PANIC!-------------------
 * 
 *              SYSTEM HALTING!
 * 
 */
