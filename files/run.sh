#assemble boot.s file
as --32 boot.s -o boot.o
nasm -f elf32 interrupt.asm -o interrupt.o 

# compile kernel.c file
gcc -m32 -c kernel.c -o kernel.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile string.c file
gcc -m32 -c string.c -o string.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile ports.c file
gcc -m32 -c ports.c -o ports.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile vga.c file
gcc -m32 -c vga.c -o vga.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile bitmap.c file
gcc -m32 -c bitmap.c -o bitmap.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile keyboard.c file
gcc -m32 -c keyboard.c -o keyboard.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile stdio.c file
gcc -m32 -c stdio.c -o stdio.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra


#compile io.c file
gcc -m32 -c io.c -o io.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile terminal.c file
gcc -m32 -c terminal.c -o terminal.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra


#compile idt.c file
gcc -m32 -c idt.c -o idt.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile isr.c file
gcc -m32 -c isr.c -o isr.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile timer.c file
gcc -m32 -c timer.c -o timer.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile kbd.c file
gcc -m32 -c kbd.c -o kbd.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#linking the kernel with kernel.o and boot.o files
ld -m elf_i386 -T linker.ld   boot.o  kernel.o  string.o ports.o vga.o  bitmap.o keyboard.o stdio.o io.o terminal.o  idt.o isr.o interrupt.o timer.o kbd.o  -o MyOS.bin -nostdlib

#check MyOS.bin file is x86 multiboot file or not
grub-file --is-x86-multiboot MyOS.bin

#building the iso file
mkdir -p isodir/boot/grub
cp MyOS.bin isodir/boot/MyOS.bin
cp grub.cfg isodir/boot/grub/grub.cfg
grub-mkrescue -o MyOS.iso isodir

#run it in qemu
qemu-system-x86_64 -cdrom MyOS.iso
