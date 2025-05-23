#include "kernel.h"

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
    
 
	init_vga(WHITE,BLACK); // vga_graphics_init()
	
	printf("Welcome to MYOS");
	
	keyboard_init();

	// interrupt
	gdt_init();
	idt_init();

	
	
	  
	
  

	
 }



	
	



