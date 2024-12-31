#include "kernel.h"

/**
  * vga_disable_cursor();	
  * vga_set_cursor_pos(20, 10);
  * init_vga(WHITE,BLACK);  -> first init vga with fore & back colors
  * about(); -> at gui not work
  * cpuid_test(); -> at gui not work
  * 
  * 
  * vga_graphics_init();
    vga_graphics_clear_color(CYAN); 
    draw_string(10, 10, BLACK, "GUIOS");
    init_vga(WHITE,BLACK);
    about();
    init_keyboard();
    printf("Hello World !");
    help(); 
 */
 
#define BUFFER_SIZE 1024

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
	
	init_vga(WHITE,BLACK);
	
	print_prompt();
  init_keyboard();
  init_pic();
	init_pit();
	rtc_date();
	rtc_time();
  setup_serial();
  
  heap_init();
  // paging_init();
  //process_init();
  scheduler_init();

	

	
	
	
        
	  
}


	
	



