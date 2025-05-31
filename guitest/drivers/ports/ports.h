#ifndef PORTS_H
#define PORTS_H

#include "../../include/types.h" // uint8, uint16, uint32

/*
 * Common port I/O Operations:
 * 
 *  These are C wrappers around the assembly instruction IN and OUT
 *  to move data to and from I/O ports.  These variants are historically
 *  called inb/inw/inl outb/outw/outl for in/out of byte (8 bits),
 *  word (16 bits), and long (32 bits) respectively.
 *  Note that some devices requires the "slow" variants that do an
 *  extra dummy I/O in order to give the device more time to respond.
 * 
 **/



/* Input Operations */
// (inb,  port_byte_in, inportb, io_in8)
unsigned char  inb(unsigned short port); // Read a byte from the specified port.
// (inw, port_word_in, inports, io_in16)
unsigned short inw(unsigned short port); // Read a word (2 bytes) from the specified port.
// (inl, inportl, io_in32)
unsigned int   inl(unsigned short port); // Read a long word (4 bytes) from the specified port.

/* Ouput Operations */
// (outb, port_byte_out, outportb, io_out8)
void outb(unsigned short port, unsigned char data); // Write a byte to the specified port.
// (outw, port_word_out, outports, io_out16 )
void outw(unsigned short port, unsigned short data); // Write a word (2 bytes) to the specified port.
// (outl, outportl. io_out32 )
void outl(unsigned short port, unsigned int value); // Write a long word (4 bytes) to the specified port.


/* wait for response */
void io_wait(void);


#endif

