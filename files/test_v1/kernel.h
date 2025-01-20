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
#include "io.h"
#include "tty.h"
#include "isr.h"
#include "idt.h"
#include "kbd.h"
#include "timer.h"


#endif /* KERNEL_H */
