#include "utils.h"
#include "../include/types.h"
#include "../kernel/panic.h"

void kfree(void *ptr)
{
	mem_header_t *header = (mem_header_t *) (ptr - sizeof(mem_header_t));
	header->flags |= 1;
}

unsigned char *memory_index[MEMORY_INDEX_BASE_SIZE];

void *malloc(unsigned int size)
{

	unsigned int i = 0;
	while(true){
	
	// search
	while(memory_index[i] != MEMORY_EMPTY)
	{
	 i += 2;
	}
	unsigned char *last_page_end = memory_index[i -1];
	unsigned int next_page_start_id = i;
	while(memory_index[next_page_start_id] == MEMORY_EMPTY){
		++next_page_start_id;
		}

	// verify 
	if(memory_index[next_page_start_id] - last_page_end > size){
		if ( i >= MEMORY_INDEX_BASE_SIZE){
			panic("");
		}
		
		if (size + last_page_end + 1 >= KERNEL_MEMORY_OFFSET_END){
			Panic("");
		}
		// allocate
		memory_index[i] = last_page_end + 1;
		memory_index[i + 1] = memory_index[i] + size;
		return (void*) memory_index[i];
		}
}
}
