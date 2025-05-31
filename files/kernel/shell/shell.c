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
	
	while(1){
	cmd[0] = '\n';
	printf(cmdline);
	
	cmd=(char*)readStr();
	
	
	printf("\n");
	if(strcmp("\0", cmd)==1){ }
		
	else if(strcmp("help", cmd)){
		help();
			
	}
	
	else if(strcmp("clear", cmd)){
		clear_screen();
		
	}
	else if(strcmp("about", cmd)==1){
		printf("MYOS is an x86 based OS\n");			
		
	}

	else{
		printf("command not found\n");
		
	}
}
}
