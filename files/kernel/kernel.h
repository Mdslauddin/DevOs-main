#ifndef KERNEL_H
#define KERNEL_H



/** This is the master header for the kernel. It includes some other files
  * and defines the principal constants.
  *
 */



#include "../drivers/vga/vga.h" // init_vga(WHITE, BLACK);
#include "../gui/bitmap.h" 
#include "../drivers/ports/ports.h"
#include "../libc/stdio/stdio.h" // printf

#include "../cpu/8259_pic.h"
#include "../cpu/gdt.h"
#include "../cpu/idt.h"

#include "../drivers/serial/serial.h"
#include "../drivers/rtc/rtc.h"
#include "../drivers/sound/pcspeaker.h"

#include "../fs/initrd/initrd.h"
#include "../fs/vfs.h"

#endif /* KERNEL_H */
