#include "kernel.h"

/**
  * vga_disable_cursor();	
  * vga_set_cursor_pos(20, 10);
  * init_vga(WHITE,BLACK);  -> first init vga with fore & back colors
  * about(); -> at gui not work
  * cpuid_test(); -> at gui not work
 */
 
 
char get_input_keycode()
{

	char ch = 0;
  while((ch = inb(KEYBOARD_PORT)) != 0){

   if(ch >0)
			return ch;
  }
		return ch;
}
 
void wait_for_io(uint32 timer_count)
{

	while(1){
		asm volatile("nop");
		timer_count--;
		if(timer_count <= 0)
				break;
		}
}



void sleep(uint32 timer_count)
{

	wait_for_io(timer_count);
}



char get_ascii_char(uint8 key_code)
{

 switch(key_code){

	case KEY_A : return 'A';
	case KEY_B : return 'B';
	default : return 0;
	
		}


}

void test_input()
{
		char ch = 0;
		char keycode = 0;
		do{
				keycode = get_input_keycode();
				
				if(keycode == 	KEY_ENTER){
						print_new_line();
					} else{

  					ch = get_ascii_char(keycode);
						print_char(ch);
         }

  				sleep(0x02FFFFFF);
			}while(ch > 0);

}





/** The main function that `boot.s` jumps to. */
void kmain(unsigned long magic, unsigned long addr)

{




	
	 // vga_graphics_init();
	 // vga_graphics_clear_color(CYAN); 
         // draw_string(10, 10, BLACK, "GUIOS");
	  init_vga(WHITE,BLACK);
	  about();
	  test_input();
	



}
