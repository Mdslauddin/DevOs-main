#assemble boot.s file
as --32 boot/boot.s -o boot.o
nasm -f elf32 cpu/load_gdt.asm -o load_gdt.o
nasm -f elf32 cpu/load_idt.asm -o load_idt.o
nasm -f elf32 cpu/exception.asm -o exception.o
nasm -f elf32 cpu/irq.asm -o irq.o




# kernel compile
gcc -m32 -c kernel/kernel.c -o kernel.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c kernel/shell/shell.c -o shell.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c kernel/panic.c -o panic.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra



# libc Compile
gcc -m32 -c libc/string/string.c -o string.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c libc/stdio/stdio.c -o stdio.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c libc/utils.c -o utils.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c libc/heap/heap.c -o heap.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra



#gui compile 
gcc -m32 -c gui/bitmap.c -o bitmap.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#process compile 
gcc -m32 -c proc/process.c -o process.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra




#cpu compile 
gcc -m32 -c cpu/8259_pic.c -o 8259_pic.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c cpu/gdt.c -o gdt.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c cpu/idt.c -o idt.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c cpu/isr.c -o isr.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra




# Drivers Compile
# gcc -m32 -c drivers/acpi/acpi.c  -o acpi.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/ata/ata.c  -o ata.o -std=gnu99 -ffreestanding  -w -I. 
gcc -m32 -c drivers/mouse/mouse.c  -o mouse.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/pci/pci.c  -o pci.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/pic/pic.c  -o pic.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/ports/ports.c -o ports.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c drivers/rtc/test/rtc.c  -o rtc.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/serial/serial.c  -o serial.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/sound/pcspeaker.c  -o pcspeaker.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c drivers/timer/timer.c  -o timer.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra
gcc -m32 -c drivers/vga/vga.c -o vga.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra


# FileSystem Compile
gcc -m32 -c fs/initrd/initrd.c  -o initrd.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c fs/fs.c  -o fs.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c fs/tar.c  -o tar.o -std=gnu99 -ffreestanding  -w -I.
gcc -m32 -c fs/vfs.c  -o vfs.o -std=gnu99 -ffreestanding  -w -I.


#linking the kernel with kernel.o and boot.o files
ld -m elf_i386 -T boot/linker.ld   boot.o  kernel.o shell.o panic.o  string.o stdio.o utils.o heap.o bitmap.o  process.o 8259_pic.o gdt.o load_gdt.o idt.o load_idt.o  isr.o exception.o irq.o ata.o mouse.o pci.o pic.o ports.o rtc.o  serial.o  pcspeaker.o timer.o vga.o initrd.o fs.o tar.o vfs.o -o MyOS.bin -nostdlib

#check MyOS.bin file is x86 multiboot file or not
grub-file --is-x86-multiboot MyOS.bin

#building the iso file
mkdir -p isodir/boot/grub
cp MyOS.bin isodir/boot/MyOS.bin
cp boot/grub.cfg isodir/boot/grub/grub.cfg
grub-mkrescue -o MyOS.iso isodir

#run it in qemu
qemu-system-x86_64 -cdrom MyOS.iso
