#include "kernel.h"

/**
  * vga_disable_cursor();	
  * vga_set_cursor_pos(20, 10);
  * 
 */
void kmain()

{

	init_vga(WHITE, BLACK);  //first init vga with fore & back colors
	about();
	cpuid_test();
	
	



}
