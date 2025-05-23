#ifndef KERNEL_H
#define KERNEL_H



/** This is the master header for the kernel. It includes some other files
  * and defines the principal constants.
  *
 */



#include "vga.h" // init_vga(WHITE, BLACK);
#include "bitmap.h" 
#include "ports.h"
#include "stdio.h" // printf

#include "8259_pic.h"
#include "gdt.h"
#include "idt.h"

#include "drivers/serial/serial.h"
#include "drivers/rtc/rtc.h"
#include "drivers/sound/pcspeaker.h"



#endif /* KERNEL_H */
