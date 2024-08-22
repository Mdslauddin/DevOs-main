#ifndef ABOUT_H
#define ABOUT_H
#include "vga.h" //print_new_line, print_string

#define OS_NAME "GUIOS"
#define VERSION "0.1"
#define DEVELOPER "MUHAMMAD SALAHUDDIN"
#define OS_DESC  "GUIOS is a simple comand-line based OS."


void about()
{
	print_new_line();

	print_string("NAME : ");
	print_string(OS_NAME);

	print_new_line();
	print_string("Version : ");
	print_string(VERSION);

	print_new_line();
	print_string("Developer : ");
	print_string(DEVELOPER);

	print_new_line();
	print_string("Description : ");
	print_string(OS_DESC);

	print_new_line();
	print_string("--------------------------------------------------------------------------------");
	
	

}




#endif
