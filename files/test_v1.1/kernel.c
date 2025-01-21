#include "kernel.h"

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
    
    
	init_vga(WHITE,BLACK);
	print_string("Welcome MYOS");
	init_descriptor_tables();	
	init_timer(100);
	init_keyboard();
	
  

	
 }



	
	



