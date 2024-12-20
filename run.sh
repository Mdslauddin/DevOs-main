#assemble boot.s file
as --32 boot/boot.s -o boot.o
 

# compile kernel.c file
gcc -m32 -c kernel/*.c -o kernel.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra


#  copy all header file into libc
cp include/*.h libc/


# compile libc.c file
gcc -m32 -c libc/*.c -o libc.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# reove all .h header file from libc
 rm libc/*.h


#linking the kernel with kernel.o and boot.o files
ld -m elf_i386 -T boot/linker.ld  boot.o kernel.o libc.o -o MyOS.bin -nostdlib

#check MyOS.bin file is x86 multiboot file or not
grub-file --is-x86-multiboot MyOS.bin

#building the iso file
mkdir -p isodir/boot/grub
cp MyOS.bin isodir/boot/MyOS.bin
cp boot/grub.cfg isodir/boot/grub/grub.cfg
grub-mkrescue -o MyOS.iso isodir

#run it in qemu
qemu-system-x86_64 -cdrom MyOS.iso
