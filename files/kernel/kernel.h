#ifndef KERNEL_H
#define KERNEL_H



/** This is the master header for the kernel. It includes some other files
  * and defines the principal constants.
  *
 */




/* GUI */ 
#include "../gui/bitmap.h"


/* libc */
#include "../libc/stdio/stdio.h" // printf
#include "../libc/string/string.h"
#include "../libc/heap/heap.h"

/* cpu */ 
#include "../cpu/8259_pic.h"
#include "../cpu/gdt.h"
#include "../cpu/idt.h"
#include "../cpu/cpuid/cpuid.h"

#include "shell/shell.h"




/* Drivers */
// #include "../drivers/acpi/acpi.h"
#include "../drivers/ata/ata.h"
// #include "../drivers/keyboard/kbd.h"
#include "../drivers/mouse/mouse.h"
#include "../drivers/pci/pci.h"
#include "../drivers/pic/pic.h"
#include "../drivers/ports/ports.h"
#include "../drivers/rtc/test/rtc.h"
#include "../drivers/serial/serial.h"
#include "../drivers/sound/pcspeaker.h"
#include "../drivers/timer/timer.h"
#include "../drivers/vga/vga.h" // init_vga(WHITE, BLACK);





/* Filesystem */
#include "../fs/initrd/initrd.h"
#include "../fs/vfs.h"
#include "../fs/fs.h"
#include "../fs/tar.h"

#endif /* KERNEL_H */
