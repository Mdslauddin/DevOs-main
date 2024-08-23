#ifndef TYPES_H
#define TYPES_H

/* <Constants> Data types */
#define NULL  0
#define TRUE  1
#define FALSE 0 


/*(1) <Character> Data types (char) */
// char -> 1bytes = 8bits
typedef char  sint8_t; // %c,  (sint8_t, sint8, int8_t, int8)
typedef unsigned char uint8_t; // %c, (uint8_t, uint8, bool)


/*(2) <Integer> Data types (short, int, long)*/
// short int-> 2bytes
typedef short sint16_t; // %hd, (sint16_t, sint16,  int16_t, int64)
typedef unsigned short  uint16_t; // %hu, (uint16_t, uint16)

// int -> 4bytes
typedef  int sint32_t; // %d, (sint32_t, sint32, int32_t, int32)
typedef unsigned int uint32_t; // %u, (uint32_t, uint32, size_t)

//long long int-> 8bytes
typedef long long sint64_t; // %lld, (sint64_t, sint64, int64_t, int64)
typedef unsigned long long uint64_t; // %llu, (uint64_t, uint64)


/* Assemble Data type */
typedef uint8_t  byte; // char -> 1bytes
typedef sint8_t sbyte; // signed bytes

typedef uint16_t word; // short -> 2bytes
typedef sint16_t sword; // signed word

typedef uint32_t dword; // int -> 4bytes
typedef sint32_t sdword; // sdigned dword

typedef uint64_t quadword; // long -> 8bytes
typedef sint64_t squadword; // signed quadword

#endif
