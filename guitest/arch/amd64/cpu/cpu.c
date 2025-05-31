
#include "gdt.h"
#include "idt.h"


void init_cpu(void)
{
	init_gdt();
	init_idt();

}
