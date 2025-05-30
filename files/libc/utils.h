#ifndef UTILS_H
#define UTILS_H

#include "../include/types.h"

#define MEMORY_INDEX_BASE_SIZE 10000
#define MEMORY_EMPTY 0x0
#define KERNEL_MEMORY_OFFSET_START 0xffffff
#define KERNEL_MEMORY_OFFSET_END 0xffffffff
typedef struct __attribute__((packed)){


	uint16  size : 12;
	uint8   flags : 4;
	

} mem_header_t;

void kfree(void* ptr);
void* malloc(uint32  size);


#endif
