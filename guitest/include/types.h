#ifndef TYPES_H
#define TYPES_H

/* <Constants> Data types */
#define NULL  0
#define TRUE  1
#define FALSE 0 



typedef enum {
	false = 0,
	true = 1
} bool;

typedef char* string;


/*(1) <Character> Data types (char) */
// char -> 1bytes = 8bits
typedef char  sint8; // %c,  (sint8_t, sint8, int8_t, int8)
typedef unsigned char uint8; // %c, (uint8_t, uint8, bool)


/*(2) <Integer> Data types (short, int, long)*/
// short int-> 2bytes
typedef short sint16; // %hd, (sint16_t, sint16,  int16_t, int64)
typedef unsigned short  uint16; // %hu, (uint16_t, uint16)

// int -> 4bytes
typedef  int sint32; // %d, (sint32_t, sint32, int32_t, int32)
typedef unsigned int uint32; // %u, (uint32_t, uint32, size_t)

typedef uint32 size_t;
typedef uint32 fd_t;

//long long int-> 8bytes
typedef long long sint64; // %lld, (sint64_t, sint64, int64_t, int64)
typedef unsigned long long uint64; // %llu, (uint64_t, uint64)


/* Assemble Data type */
typedef uint8  byte; // char -> 1bytes
typedef sint8 sbyte; // signed bytes

typedef uint16 word; // short -> 2bytes
typedef sint16 sword; // signed word

typedef uint32 dword; // int -> 4bytes
typedef sint32 sdword; // sdigned dword

typedef uint64 qword; // long -> 8bytes
typedef sint64 sqword; // signed quadword


#define low_16(address) (uint16)((address) & 0xFFFF)
#define high_16(address) (uint16)(((address) >> 16) & 0xFFFF)

/* Sometimes we want to keep parameters to a function for later use
 * and this is a solution to avoid the 'unused parameter' compiler warning */
#define UNUSED(x) (void)(x)


#endif
