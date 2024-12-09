#include "interrupt.h"

void init_pic(void)
{
    outb(PIC0_IMR,  0xff  ); /*take off all interupts */
	outb(PIC1_IMR,  0xff  ); 
	
	outb(PIC0_ICW1, 0x11  ); /* edge trigger mode */
	outb(PIC0_ICW2, 0x20  ); 
	outb(PIC0_ICW3, 1 << 2); /* PIC1-IRQ2 */
	outb(PIC0_ICW4, 0x01  ); 
	
	outb(PIC1_ICW1, 0x11  ); /* edge trigger mode */
	outb(PIC1_ICW2, 0x28  ); 
	outb(PIC1_ICW3, 2     );  /* PIC1-IRQ2 */
	outb(PIC1_ICW4, 0x01  ); 
	
	outb(PIC0_IMR,  0xfb  ); 
	outb(PIC1_IMR,  0xff  ); 

	return;
}