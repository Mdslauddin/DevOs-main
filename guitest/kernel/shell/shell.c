#include "shell.h"
#include "../kernel.h"
#include "input.h"
const char *cmdline="shell:# "; // shell@os>



void help(){
	printf("Basic Commands:\n");
	printf("about\t-\tabout the system\n");
	printf("clear\t-\tclear the screen\n");
	printf("help\t-\tbasic help\n");
}


void shell(){
	char *cmd;
	//cmd[0]='\n';
	while(1){
	printf(cmdline);
	//print_color(cmdline, 0xf9);
	cmd=(char*)readStr();
	
	
	printf("\n");
	if(strcmp("\0", cmd)==1){ }
		
	else if(strcmp("help", cmd)==1){
		help();
		cmd[0]='\n';	
	}
	
	else if(strcmp("clear", cmd)==1){
		clear_screen();
		cmd[0]='\n';	
	}
	else if(strcmp("about", cmd)==1){
		printf("MYOS is an x86 based OS\n");			
		cmd[0]='\n';
	}

	else{
		printf("command not found\n");
		cmd[0]='\n';
	}
}
}
