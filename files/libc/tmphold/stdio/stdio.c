#include "stdio.h"
#include "errno.h"
#include "unistd"

// perror, printf, puts, remove, rename, scanf, stdio, tmpfile, tmpnam
void perror(const char *s)
{
    fprintf(stderr, "%s: %s\n", s, strerror(errno));
}

int remove(const char * pathname)
{
    /* TODO directories*/
    return unlink(pathname);
}