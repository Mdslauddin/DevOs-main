#include "kernel.h"

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
    
    
	init_vga(WHITE,BLACK);
	print_string("Welcome MYOS");
	//isr_install();
	//irq_install();
	// print_prompt();
  	 init_keyboard();
  

	
 }



	
	



