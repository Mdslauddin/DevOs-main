#include "kernel.h"

/**
  * vga_disable_cursor();	
  * vga_set_cursor_pos(20, 10);
  * 
 */
 
 
 
/** The main function that `boot.s` jumps to. */
void kmain()

{

	 // init_vga(WHITE, CYAN);  //first init vga with fore & back colors
	// about();
	// cpuid_test();
	 vga_graphics_init();
	 vga_graphics_clear_color(CYAN); 
         draw_string(10, 10, BLACK, "GUIOS");
	



}
