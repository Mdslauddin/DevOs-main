
#ifndef MEMORY_H
#define MEMORY_H
typedef unsigned int uint32;

/* At this stage there is no 'free' implemented. */
uint32 kmalloc(uint32 size, int align, uint32 *phys_addr);

#endif