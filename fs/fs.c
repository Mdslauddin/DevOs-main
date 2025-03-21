#include <stdio.h>
#include <stdint.h>
#include <string.h>


#define BLOCK_SIZE 512
#define MAX_FILES 128
#define MAX_BLOCKS 1024

// SUPERBLOCK STRUCTURE

typedef struct{

	uint32_t magic_number;
	uint16_t inode_count;
	uint16_t block_count;
	uint8_t block_map[MAX_BLOCKS / 8];

} superblock_t;


// Inode structuer (file metadata)

typedef struct {

	uint16_t id;
	uint32_t size;
	uint16_t blocks[16];
	time_t created;
	uint8_t is_used;

} inode_t;




// Directory entry 

typedef struct {

	char name[32];
	uint16_t inode_num;
	
} dir_entry_t;


// simple file system structure

typedef struct {

	superblock_t super;
	inode_t inodes[MAX_FILES];
	dir_entry_t root_dir[MAX_FILES];
 	char data_blocks[MAX_BLOCKS] [BLOCK_SIZE];
	
}simple_fs_t;



