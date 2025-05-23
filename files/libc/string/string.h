#ifndef STRING_H
#define STRING_H

#include "../../include/types.h" // uint8, uint16, uint32

uint32 digit_count(int num);

void my_itoa(int num, char *number);


void *memset(void *dst, char c, uint32 n);
void *memcpy(void *dst, const void *src, uint32 n);
int memcmp(uint8 *s1, uint8 *s2, uint32 n);
uint32 memlen(char *s);
void* malloc(uint32 size);

int strlen(const char *s);

int strcmp(const char *s1, char *s2);

int strcpy(char *dst, const char *src);

void strcat(char *dest, const char *src);

int isspace(char c);

void itoa(char *buf, int base, int d);

#endif
