#ifndef REGS_H
#define REGS_H

#include "types.h"

/* This defines what the stack looks like after an ISR was running */
struct regs
{
    uint32 gs, fs, es, ds;      						/* pushed the segs last */
    uint32 edi, esi, ebp, esp, ebx, edx, ecx, eax;  	/* pushed by 'pusha' */
    uint32 int_no, err_code;    						/* our 'push byte #' and ecodes do this */
    uint32 eip, cs, eflags, useresp, ss;   			/* pushed by the processor automatically */
};

#endif