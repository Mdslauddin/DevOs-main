#include "kernel.h"
#include "multiboot.h"





/** The main function that `boot.s` jumps to. */
void kmain(struct multiboot *mboot_ptr)

{	

	uint32  initrd_location = *((uint32 *)mboot_ptr->mods_addr);

	 init_vga(WHITE,BLACK);  // vga_graphics_init();
	
	


	gdt_init();
	printf("\n 1. GDT Initialized\n");

	idt_init();
	printf("\n 2. IDT Initialized\n");
	
	serial_init();
	printf("\n 3. Serial Driver Initialized\n");

	pci_init();
	printf("\n 4. PCI Driver Initialized\n");

	// rtc_date();
	// rtc_time();
	rtc_init();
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

	// clear_screen();
	printf("\n Welcome to MYOS!\n Please enter a command\n");
	printf("Etner 'help' for commands\n\n\n");



	heap_init();
	printf("\n heap initialized \n");

	process_init();
	printf("\n process initialized \n");

	


	// shell
	//shell();

 }




	
	



