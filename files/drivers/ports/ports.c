#include "ports.h" // inb, inw, inl, outb, outw, outl

/* read a byte from given port number */
uint8 inb(uint16 port) {
    uint8 ret;
    asm volatile("inb %1, %0" : "=a"(ret) : "Nd"(port));
    return ret;
}

/* read 2 bytes(short) from given port number */
uint16 inw(uint16 port) {
    uint16 rv;
    asm volatile ("inw %1, %0" : "=a" (rv) : "dN" (port));
    return rv;
}

/* read 4 bytes(long) from given port number */
uint32 inl(uint16 port) {
    uint32 rv;
    asm volatile ("inl %%dx, %%eax" : "=a" (rv) : "dN" (port));
    return rv;
}




/* write a given byte to given port number */
void outb(uint16 port, uint8 val) {
    asm volatile("outb %1, %0" :: "dN"(port), "a"(val));
}


/* write given 2 bytes(short) to given port number */
void outw(uint16 port, uint16 data) {
    asm volatile ("outw %1, %0" : : "dN" (port), "a" (data));
}


/* write given 4 bytes(long) to given port number */
void outl(uint16 port, uint32 data) {
    asm volatile ("outl %%eax, %%dx" : : "dN" (port), "a" (data));
}


void io_wait(void)
{
    outb(0x80, 0);
}

