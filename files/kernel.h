#ifndef KERNEL_H
#define KERNEL_H



/** This is the master header for the kernel. It includes some other files
  * and defines the principal constants.
  *
 */

#include "vga.h" // init_vga(WHITE, BLACK);
// #include "string.h"
#include "about.h" // about()
#include "cpu.h" // cpuid_test()
#include "bitmap.h" 
#include "keyboard.h"
#include "ports.h"
#include "multiboot.h"
#include "stdio.h" // printf
#include "io.h"
#include "terminal.h"
#include "help.h" // help()
#include "interrupt.h" // init_pic()
#include "timer.h" // init_pit()
#include "rtc.h"
#include "serial.h" // setup_serial()
#include "heap.h"  // heap_init()
#include "pageing.h" //  paging_init
#include "scheduler.h"
#include "process.h"

#endif /* KERNEL_H */
