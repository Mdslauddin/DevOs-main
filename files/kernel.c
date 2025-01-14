#include "kernel.h"


#define BUFFER_SIZE 1024

/** The main function that `boot.s` jumps to. */
void kmain()

{	
	
	printf("Welcome MYOS");
    // isr_install();
	irq_install();
	init_vga(WHITE,BLACK);
	// print_prompt();
  	 init_keyboard();
  

	
 }

 void user_input(char *input) {
    if (strcmp(input, "END") == 0) {
        print_string("Stopping the CPU. Bye!\n");
        asm volatile("hlt");
    }
    print_string("You said: ");
    print_string(input);
    print_string("\n> ");
}


	
	



