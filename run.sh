#assemble boot.s file
as --32 boot.s -o boot.o
as --32 load_gdt.s -o load_gdt.o
as --32 load_idt.s -o load_idt.o


#compile kernel.c file
gcc -m32 -c kernel.c -o kernel.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile vga.c file
gcc -m32 -c vga.c -o vga.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile bitmap.c file
gcc -m32 -c bitmap.c -o bitmap.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile string.c file
gcc -m32 -c string.c -o string.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile ports.c file
gcc -m32 -c ports.c -o ports.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile keyboard.c file
#gcc -m32 -c keyboard.c -o keyboard.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile shell.c file
gcc -m32 -c shell.c -o shell.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile console.c file
#gcc -m32 -c console.c -o console.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#compile mouse.c file
#gcc -m32 -c mouse.c -o mouse.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile gdt.c file
gcc -m32 -c gdt.c -o gdt.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile idt.c file
gcc -m32 -c idt.c -o idt.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile isr.c file
gcc -m32 -c isr.c -o isr.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile isr.c file
#gcc -m32 -c irq.c -o irq.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

# compile cpu.c file
gcc -m32 -c cpu.c -o cpu.o -std=gnu99 -ffreestanding -O2 -Wall -Wextra

#linking the kernel with kernel.o and boot.o files
ld -m elf_i386 -T linker.ld kernel.o boot.o vga.o bitmap.o string.o ports.o  shell.o gdt.o load_gdt.o load_idt.o idt.o isr.o   cpu.o   -o MyOS.bin -nostdlib

#check MyOS.bin file is x86 multiboot file or not
grub-file --is-x86-multiboot MyOS.bin

#building the iso file
mkdir -p isodir/boot/grub
cp MyOS.bin isodir/boot/MyOS.bin
cp grub.cfg isodir/boot/grub/grub.cfg
grub-mkrescue -o MyOS.iso isodir

#run it in qemu
qemu-system-x86_64 -cdrom MyOS.iso
