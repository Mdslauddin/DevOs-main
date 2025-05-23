/**
 * Interrupt Descriptor Table (IDT) setup
*/

#include "idt.h"
#include "isr.h"
#include "8259_pic.h"

IDT g_idt[NO_IDT_DESCRIPTORS];
IDT_PTR g_idt_ptr;

/**
 * fill entries of IDT
*/

void idt_set_entry(int index, uint32 base, uint16 seg_sel, uint8 flags)
{
	IDT *this = &g_idt[index];

	this->base_low = base & 0xFFFF;
	this->segment_selector = seg_sel;
	this->zero = 0;
	this->type = flags | 0x60;
	this->base_high = (base >> 16 ) & 0xFFFF;

}


void idt_int(){
	g_idt_ptr.base_address = (uint32)g_idt;
	g_idt_ptr.limit = sizeof(g_idt) -1;

	pic8259_init();

	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(1, (uint32)exception_1, 0x08, 0x8E);
	idt_set_entry(2, (uint32)exception_2, 0x08, 0x8E);
	idt_set_entry(3, (uint32)exception_3, 0x08, 0x8E);
	idt_set_entry(4, (uint32)exception_4, 0x08, 0x8E);
	idt_set_entry(5, (uint32)exception_5, 0x08, 0x8E);
	idt_set_entry(6, (uint32)exception_6, 0x08, 0x8E);
	idt_set_entry(7, (uint32)exception_7, 0x08, 0x8E);
	idt_set_entry(8, (uint32)exception_8, 0x08, 0x8E);
	idt_set_entry(9, (uint32)exception_9, 0x08, 0x8E);
	idt_set_entry(10, (uint32)exception_10, 0x08, 0x8E);

	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);


	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);

	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);

	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);
	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);

	idt_set_entry(0, (uint32)exception_0, 0x08, 0x8E);

	load_idt((uint32)&g_idt_ptr);
	asm volatile("sti");

}

