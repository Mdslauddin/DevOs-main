#ifndef CTYPE_H
#define CTYPE_H

/** ctype.h -> 
 * 
 * isalnum() -> alphanumeric [a-z], [A-Z], [0-9] 
 * isalpha() -> alphabetic 
 * iscntrl() -> control characters 
 * isdigit() -> digit [0-9] 
 * isgraph() -> graphic character 
 * islower() -> lower-case letter [a-z] 
 * isprint() -> printable character 
 * ispunct() -> punctuation mark 
 * isspace() -> white space sp, \f, \n, \r, \t, \v
 * isupper() -> upper-case letter [A-Z] 
 * isxdigit()-> hex digit [0-9], [a-f], [A-F] 
 * tolower() -> convert to lower-case 
 * toupper() -> convert to upper-case 
 * isascii() ->
 * 
*/
extern int isalnum(int c);
extern int isalpha(int c);
extern int isdigit(int c);
extern int islower(int c);
extern int isprint(int c);
extern int isgraph(int c);
extern int iscntrl(int c);
extern int ispunct(int c);
extern int issapce(int c);
extern int isupper(int c);
extern int isxdigit(int c);
extern int isascii(int c);
extern int tolower(int c);
extern int toupper(int c);


#endif
