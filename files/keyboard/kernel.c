#include "kernel.h"

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
    
    
	init_vga(WHITE,BLACK);
	print_string("Welcome to MYOS");
	keyboard_handler();
  

	
 }



	
	



