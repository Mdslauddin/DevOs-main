#ifndef STRING_H
#define STRING_H

typedef unsigned int uint32;
//typedef unsigned int size_t;

/**

 * string handler function <string.h>
 * The string.h header file contains the various function for manipulating ( array of characters)
 
 * strlen(str) 		: Find the length of a string (str)
 * strrev(str)    	: Reverse of String
 * strcpy(str1, str2)   : copies string (str2) to the string (str1)
 * strncpy()            : 
 * strcmp(str1, str2)   : compare string (str1) and (str2)
 * strncmp()            : 
 * strcat(str1, str2)   : concatenates string (str2) to the string (str1)
 * 
 * strrev() : string reverse
 * itoa() :
 * atoi() : 
 * strchr() :
 * strrchr() :
 * strlwr() : 
 * strupr() : 
 * strtok():
 * strnset():
 * strset():
 * strdup():
 * strrstr():
 * strstr():
 * strrchr():
 * strchr():
 * strncat():

 * memset():
 * memcpy():
 * memmove():
 * memcmp():
 * memicmp():
 * memchr():
 
 char ToLower(char c);
char ToUpper(char c);
void *MemChr(const char *buffer, int c, int size);
int   MemCmp(void *dst, void *src, int len);
void *MemCpy(void *dst, void *src, int len);
void *MemSet(void *dst, int val, int len);
char *StrCat(char *target, const char *source);
int   StrLen(const char *text);
char *StrChr(const char *text, int c);
int   StrCmp(const char *target, const char *source);
char *StrCpy(char *target, const char *source);
int   StrnCmp(const char *target, const char *source, int size);
char *StrnCpy(char *target, const char *source, int size);
int   StrnLen(const char *text, int size);
char *StrDup(const char *text);
int   StriCmp(const char *target, const char *source);
int   StrniCmp(const char *target, const char *source, int size);
char *StrLower(char *text);
char *StrUpper(char *text);
char *StrnCat(char *target, const char *source, int size);
char *StrStr(const char *target, const char *source);

strlen()
strcmp()
strncmp()
strcpy()
strncpy()
strcat()
strncat()
strrev()
strchr()
strtok()
strdup()
strndup()
strtoupper()
strtolower()
str2int()
memcpy()
memset()

memchr()
memcmp()
memcopy()
memmov()
memset()
strchr()
strcoll()
strcspn()
strerror()
strpbrk()
strrchr()
strspn()
strstr()
strxfrm()



*/


extern uint32 strlen(const char* str);
extern uint32 digit_count(int);
extern void itoa(int, char*);
extern int atoi(char*);

int strcmp(const char *str1, const char *str2);
int my_strncmp(const char *str1, const char *str2, uint32 n);


#endif STRING_H