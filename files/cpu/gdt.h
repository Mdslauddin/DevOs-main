/**  
 * Global Descriptor Table (GDT) setup
*/


#ifndef GDT_H
#define GDT_H

#include "../include/types.h"
#define NO_GDT_DESCRIPTORS 8

typedef struct{
	unsigned short segment_limit; 	// segmetn limit first 0-15 bits
	unsigned short base_low; 	//  base first 0-15 bits
	unsigned char base_middle;	// base 16-23 bits
	unsigned char access;		// access byte
	unsigned char granularity;	// high 4 bits (flags) Low 4 bits (limit 4 last bits) (limit is 20 bit wide)
	unsigned char base_high;	//  base 23-31 bits 
}__attribute__((packed)) GDT;

typedef struct{
	unsigned short limit; // limit size of all GDT	segments
	unsigned int base_address;	 // base address of the first GDT segment
}__attribute__((packed)) GDT_PTR;


// asm gdt function, define in load_gdt.asm

extern void load_gdt(uint32 gdt_ptr);

/**
 * fill entries of GDT
*/

void gdt_set_entry(int index, uint32 base, uint32 limit, uint8 access, uint8 gran);

// initialize GDT

void gdt_init();

#endif
