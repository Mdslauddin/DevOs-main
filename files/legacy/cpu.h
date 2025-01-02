#ifndef CPU_H
#define CPU_H
#include "types.h" // uint32

void cpuid(uint32 value, uint32 *eax, uint32 *ebx, unsigned int *ecx, uint32 *edx);
void print_eax(uint32 eax);
void print_ebx(uint32 ebx);
void print_edx(uint32 edx);
void cpuid_test();


#define cpu_id(in, a, b, c, d) __asm__ __volatile__("cpuid": "=a"(a), "=b"(b), "=c"(c), "=d"(d): "a"(in));

char* cpuid_name();
#endif
