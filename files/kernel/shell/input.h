#ifndef KB_H
#define KB_H
#include "../kernel.h"


char* readStr()
{
   // char buff;
    char* buffstr="";
    unsigned char i = 0;
    unsigned char reading = 1;
	unsigned char shift=0;
    while(reading)
    {
        if(inb(0x64) & 0x1)                
        {
		unsigned char scancode=inb(0X60);
		if(scancode==0x2a || scancode==0x36){
			shift=1;
		}else if(scancode==0xaa || scancode==0xb6){			
			shift=0;
		}
		if(shift==1){
	
		switch(scancode)
            { 
      /*case 1:
                printf("(char)27);           Escape button
                buffstr[i] = (char)27;
                i++;
                break;*/
        case 2:
                printf("!");
                buffstr[i] = '!';
                i++;
                break;
        case 3:
                printf("@");
                buffstr[i] = '@';
                i++;
                break;
        case 4:
                printf("#");
                buffstr[i] = '#';
                i++;
                break;
        case 5:
                printf("$");
                buffstr[i] = '$';
                i++;
                break;
        case 6:
                printf("%");
                buffstr[i] = '%';
                i++;
                break;
        case 7:
                printf("^");
                buffstr[i] = '^';
                i++;
                break;
        case 8:
                printf("&");
                buffstr[i] = '&';
                i++;
                break;
        case 9:
                printf("*");
                buffstr[i] = '*';
                i++;
                break;
        case 10:
                printf("(");
                buffstr[i] = '(';
                i++;
                break;
        case 11:
                printf(")");
                buffstr[i] = ')';
                i++;
                break;
        case 12:
                printf("-");
                buffstr[i] = '_';
                i++;
                break;
        case 13:
                printf("+");
                buffstr[i] = '+';
                i++;
                break;
        case 14:
                i--;
                buffstr[i] = '\n';	
		//back_cursor(strlen(buffstr));
                break;
       /* case 15:
                printf("\t");          Tab button
                buffstr[i] = '\t';
                i++;
                break;*/
        case 16:
                printf("Q");
                buffstr[i] = 'Q';
                i++;
                break;
        case 17:
                printf("W");
                buffstr[i] = 'W';
                i++;
                break;
        case 18:
                printf("E");
                buffstr[i] = 'E';
                i++;
                break;
        case 19:
                printf("R");
                buffstr[i] = 'R';
                i++;
                break;
        case 20:
                printf("T");
                buffstr[i] = 'T';
                i++;
                break;
        case 21:
                printf("Y");
                buffstr[i] = 'Y';
                i++;
                break;
        case 22:
                printf("U");
                buffstr[i] = 'U';
                i++;
                break;
        case 23:
                printf("I");
                buffstr[i] = 'I';
                i++;
                break;
        case 24:
                printf("O");
                buffstr[i] = 'O';
                i++;
                break;
        case 25:
                printf("P");
                buffstr[i] = 'P';
                i++;
                break;
        case 26:
                printf("{");
                buffstr[i] = '}';
                i++;
                break;
        case 27:
                printf("}");
                buffstr[i] = '}';
                i++;
                break;
        case 28:
               // printf("\n");
               buffstr[i] = '\n';
                //i++;
               reading = 0;
                break;
      /*  case 29:
                printf("q");           Left Control
                buffstr[i] = 'q';
                i++;
                break;*/
        case 30:
                printf("A");
                buffstr[i] = 'A';
                i++;
                break;
        case 31:
                printf("S");
                buffstr[i] = 'S';
                i++;
                break;
        case 32:
                printf("D");
                buffstr[i] = 'D';
                i++;
                break;
        case 33:
                printf("F");
                buffstr[i] = 'F';
                i++;
                break;
        case 34:
                printf("G");
                buffstr[i] = 'G';
                i++;
                break;
        case 35:
                printf("H");
                buffstr[i] = 'H';
                i++;
                break;
        case 36:
                printf("J");
                buffstr[i] = 'J';
                i++;
                break;
        case 37:
                printf("K");
                buffstr[i] = 'K';
                i++;
                break;
        case 38:
                printf("L");
                buffstr[i] = 'L';
                i++;
                break;
        case 39:
                printf(":");
                buffstr[i] = ':';
                i++;
                break;
        case 40:
                printf((char*)'"');               //   Double quote (")
                buffstr[i] = (char)44;
                i++;
                break;
        case 41:
                printf((char*)"~");               //  (~)
                buffstr[i] = (char)44;
                i++;
                break;
     	case 42:                             //    Left shift 
                //shift=1;
                i++;
                break;
        case 43:                               
                printf("|");
                buffstr[i] = '|';
                i++;
                break;
        case 44:
                printf("Z");
                buffstr[i] = 'Z';
                i++;
                break;
        case 45:
                printf("X");
                buffstr[i] = 'X';
                i++;
                break;
        case 46:
                printf("C");
                buffstr[i] = 'C';
                i++;
                break;
        case 47:
                printf("V");
                buffstr[i] = 'V';
                i++;
                break;                
        case 48:
                printf("B");
                buffstr[i] = 'B';
                i++;
                break;               
        case 49:
                printf("N");
                buffstr[i] = 'N';
                i++;
                break;                
        case 50:
                printf("M");
                buffstr[i] = 'M';
                i++;
                break;               
        case 51:
                printf("<");
                buffstr[i] = '<';
                i++;
                break;                
        case 52:
                printf(">");
                buffstr[i] = '>';
                i++;
                break;            
        case 53:
                printf("?");
                buffstr[i] = '?';
                i++;
                break;     
	   
        case 54:
               	//shift=1;
                i++;
                break;  
        case 55:
                printf("/");
                buffstr[i] = '/';
                i++;
                break;            
      /*case 56:
                printf(" ");           Right alt
                buffstr[i] = ' ';
                i++;
                break;*/           
        case 57:
                printf(" ");
                buffstr[i] = ' ';
                i++;
                break;
            }


		}else if(shift==0){

			switch(scancode)
            { 
      /*case 1:
                printf("(char)27);           Escape button
                buffstr[i] = (char)27;
                i++;
                break;*/
        case 2:
                printf("1");
                buffstr[i] = '1';
                i++;
                break;
        case 3:
                printf("2");
                buffstr[i] = '2';
                i++;
                break;
        case 4:
                printf("3");
                buffstr[i] = '3';
                i++;
                break;
        case 5:
                printf("4");
                buffstr[i] = '4';
                i++;
                break;
        case 6:
                printf("5");
                buffstr[i] = '5';
                i++;
                break;
        case 7:
                printf("6");
                buffstr[i] = '6';
                i++;
                break;
        case 8:
                printf("7");
                buffstr[i] = '7';
                i++;
                break;
        case 9:
                printf("8");
                buffstr[i] = '8';
                i++;
                break;
        case 10:
                printf("9");
                buffstr[i] = '9';
                i++;
                break;
        case 11:
                printf("0");
                buffstr[i] = '0';
                i++;
                break;
        case 12:
                printf("-");
                buffstr[i] = '-';
                i++;
                break;
        case 13:
                printf("=");
                buffstr[i] = '=';
                i++;
                break;
        case 14:
                i--;
                buffstr[i] = '\n';
				//back_cursor(strlen(buffstr));
                break;
		/*
        case 15:
                printf("\t");          //Tab button
                buffstr[i] = '\t';
                i++;
                break;
		*/
        case 16:
                printf("q");
                buffstr[i] = 'q';
                i++;
                break;
        case 17:
                printf("w");
                buffstr[i] = 'w';
                i++;
                break;
        case 18:
                printf("e");
                buffstr[i] = 'e';
                i++;
                break;
        case 19:
                printf("r");
                buffstr[i] = 'r';
                i++;
                break;
        case 20:
                printf("t");
                buffstr[i] = 't';
                i++;
                break;
        case 21:
                printf("y");
                buffstr[i] = 'y';
                i++;
                break;
        case 22:
                printf("u");
                buffstr[i] = 'u';
                i++;
                break;
        case 23:
                printf("i");
                buffstr[i] = 'i';
                i++;
                break;
        case 24:
                printf("o");
                buffstr[i] = 'o';
                i++;
                break;
        case 25:
                printf("p");
                buffstr[i] = 'p';
                i++;
                break;
        case 26:
                printf("[");
                buffstr[i] = '[';
                i++;
                break;
        case 27:
                printf("]");
                buffstr[i] = ']';
                i++;
                break;
        case 28:
               // printf("\n");
               buffstr[i] = '\n';
                //i++;
               reading = 0;
                break;
      /*  case 29:
                printf("q");           Left Control
                buffstr[i] = 'q';
                i++;
                break;*/
        case 30:
                printf("a");
                buffstr[i] = 'a';
                i++;
                break;
        case 31:
                printf("s");
                buffstr[i] = 's';
                i++;
                break;
        case 32:
                printf("d");
                buffstr[i] = 'd';
                i++;
                break;
        case 33:
                printf("f");
                buffstr[i] = 'f';
                i++;
                break;
        case 34:
                printf("g");
                buffstr[i] = 'g';
                i++;
                break;
        case 35:
                printf("h");
                buffstr[i] = 'h';
                i++;
                break;
        case 36:
                printf("j");
                buffstr[i] = 'j';
                i++;
                break;
        case 37:
                printf("k");
                buffstr[i] = 'k';
                i++;
                break;
        case 38:
                printf("l");
                buffstr[i] = 'l';
                i++;
                break;
        case 39:
                printf(";");
                buffstr[i] = ';';
                i++;
                break;
        case 40:
                printf((char*)44);               //   Single quote (")
                buffstr[i] = (char)44;
                i++;
                break;
        case 41:
                printf((char*)44);               
                buffstr[i] = (char)44;
                i++;
                break;
     	 case 42:      
               	//shift=1;
                i++;
                break;
        case 43:                                   
                printf("\\");
                buffstr[i] = '\\';
                i++;
                break;
        case 44:
                printf("z");
                buffstr[i] = 'z';
                i++;
                break;
        case 45:
                printf("x");
                buffstr[i] = 'x';
                i++;
                break;
        case 46:
                printf("c");
                buffstr[i] = 'c';
                i++;
                break;
        case 47:
                printf("v");
                buffstr[i] = 'v';
                i++;
                break;                
        case 48:
                printf("b");
                buffstr[i] = 'b';
                i++;
                break;               
        case 49:
                printf("n");
                buffstr[i] = 'n';
                i++;
                break;                
        case 50:
                printf("m");
                buffstr[i] = 'm';
                i++;
                break;               
        case 51:
                printf(",");
                buffstr[i] = ',';
                i++;
                break;                
        case 52:
                printf(".");
                buffstr[i] = '.';
                i++;
                break;            
        case 53:
                printf("/");
                buffstr[i] = '/';
                i++;
                break;            
        case 54:
                //shift=1;
                i++;
                break;            
        case 55:
                printf("/");
                buffstr[i] = '/';
                i++;
                break;            
      /*case 56:
                printf(" ");           Right shift
                buffstr[i] = ' ';
                i++;
                break;*/           
        case 57:
                printf(" ");
                buffstr[i] = ' ';
                i++;
                break;
            }

		}
            
        }
    }
    buffstr[i] = 0;                   
    return buffstr;
}
#endif
