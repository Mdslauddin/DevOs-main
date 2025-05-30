#ifndef KERNEL_H
#define KERNEL_H



/** This is the master header for the kernel. It includes some other files
  * and defines the principal constants.
  *
 */




#include "../gui/bitmap.h" 

#include "../libc/stdio/stdio.h" // printf

#include "../cpu/8259_pic.h"
#include "../cpu/gdt.h"
#include "../cpu/idt.h"

// #include "../drivers/acpi/acpi.h"
#include "../drivers/ata/ata.h"
// #include "../drivers/keyboard/kbd.h"
// #include "../drivers/mouse/mouse.h"
#include "../drivers/pci/pci.h"
#include "../drivers/pic/pic.h"
#include "../drivers/ports/ports.h"
#include "../drivers/rtc/rtc.h"
#include "../drivers/serial/serial.h"
#include "../drivers/sound/pcspeaker.h"
#include "../drivers/timer/timer.h"
#include "../drivers/vga/vga.h" // init_vga(WHITE, BLACK);






#include "../fs/initrd/initrd.h"
#include "../fs/vfs.h"
#include "../fs/fs.h"
#include "../fs/tar.h"

#endif /* KERNEL_H */
