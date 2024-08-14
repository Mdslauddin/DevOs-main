
#include "ctype.h"


int isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
	
}


int isdigit(int c)
{
	return (c >= '0' && c <= '9');

}
int isalnum(int c)
{
	return isalpha(c) || isdigit(c);
}

int isascii(int c) {
	return (c <= 0x7f);
}

int toupper(int c) {
	if (c >= 'a' && c <= 'z') {
		return c - 'a' + 'A';
	}
	return c;
}


int tolower(int c) {
	if (c >= 'A' && c <= 'Z') {
		return c - 'A' + 'a';
	}
	return c;
}

int isxdigit(int c) {
    return ((c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F'));
}


int isupper(int c) {
    return (c >= 'A' && c <= 'Z');
}


int isspace(int c) {
    return (c == '\f' || c == '\n' || c == '\r' || c == '\t' || c == '\v' || c == ' ');
}


int ispunct(int c) {
    return isgraph(c) && !isalnum(c);
}


int isprint(int c) {
    return isgraph(c) || c == ' ';
}

int islower(int c) {
    return (c >= 'a' && c <= 'z');
}

int isgraph(int c) {
    return (c >= '!' && c <= '~');
}


int iscntrl(int c) {
    return ((c >= 0 && c <= 0x1f) || (c == 0x7f));
}

