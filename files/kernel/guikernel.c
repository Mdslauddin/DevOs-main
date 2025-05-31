#include "kernel.h"
#include "multiboot.h"


/** The main function that `boot.s` jumps to. */
void kmain(struct multiboot *mboot_ptr)

{	

	uint32  initrd_location = *((uint32 *)mboot_ptr->mods_addr);

	vga_graphics_init();
	vga_graphics_clear_color(GREY); 

	//draw_char(30, 50, BLACK, "O");
        draw_string(20, 30,BLACK, "GUI OS");
	vga_graphics_draw_rect(10,10,10,10,GREEN);
        vga_graphics_fill_rect(40, 40, 20, 20, BLACK);
	vga_graphics_draw_circle(60, 60, 40, BLACK);












	
	gdt_init();
	printf("\n 1. GDT Initialized\n");

	idt_init();
	printf("\n 2. IDT Initialized\n");
	
	serial_init();
	printf("\n 3. Serial Driver Initialized\n");

	pci_init();
	printf("\n 4. PCI Driver Initialized\n");

	rtc_date();
	rtc_time();
	printf("\n 5. Real timer clock\n" );
	
	 beep();
	printf("\n 6. Beep Sound of PcSpeaker\n");
	
  


	fs_root = initialise_initrd(initrd_location);
	
	if (!fs_root){
		//panic("RAMDISK error");
		printf("RAMDISK error");
	}

	else {
		printf("Loaded Initial RAMDISK:\n");
	}


	int tarfound = parse(initrd_location);
	printf("\n  File Found in RAMDISK: ");
	print_int(tarfound);
	printf("\n");	
	fsinit();
	printf("Initialized the Filesystem\n");


	mouse_init();
	printf("Initialized Mouse Driver\n");

	clear_screen();
	printf("\n Welcome to MYOS!\n Please enter a command\n");
	printf("Etner 'help' for commands\n\n\n");

	// shell
	shell();

 }

	
	




	
	



