#include "kcall.h"
#include "../libc/string/string.h"
struct KCallTable kcall_table[256];

static int kcall_true(unsigned int arg){
    return 123;
}

void kcall_init(void){
   memset(kcall_table, 0, sizeof(kcall_table));
   kcall_set("true", kcall_true); 
}

