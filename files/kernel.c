#include "kernel.h"

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
    
 
	init_vga(WHITE,BLACK);

	printf("Welcome to MYOS");

	
	   keyboard_init();
	
  

	
 }



	
	



