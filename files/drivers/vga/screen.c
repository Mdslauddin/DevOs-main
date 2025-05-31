#include "screen.h"
#include "../../libc/string/string.h" // digit_count
#include "../ports/ports.h" // outportb

static uint8 cursor_pos_x = 0, cursor_pos_y = 0;

//index for video buffer array
uint32 vga_index;
//counter to store new lines
static uint32 next_line_index = 1;
//fore & back color values
uint8 g_fore_color = WHITE, g_back_color = BLUE;
//digit ascii code for printing integers
int digit_ascii_codes[10] = {0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39};

uint16 vga_entry(uint8 ch, uint8 fore_color, uint8 back_color) 
{
  uint16 ax = 0;
  uint8 ah = 0, al = 0;

  ah = back_color;
  ah <<= 4;
  ah |= fore_color;
  ax = ah;
  ax <<= 8;
  al = ch;
  ax |= al;

  return ax;
}

//clear video buffer array
void clear_vga_buffer(uint16 **buffer, uint8 fore_color, uint8 back_color)
{
  uint32 i;
  for(i = 0; i < BUFSIZE; i++){
    (*buffer)[i] = vga_entry(NULL, fore_color, back_color);
  }
  next_line_index = 1;
  vga_index = 0;
	// External
	cursor_pos_x = 0;
	cursor_pos_y = 0;
	vga_set_cursor_pos( cursor_pos_x, cursor_pos_y);
}

//initialize vga buffer
void init_vga(uint8 fore_color, uint8 back_color)
{
  vga_buffer = (uint16*)VGA_ADDRESS;
  clear_vga_buffer(&vga_buffer, fore_color, back_color);
  g_fore_color = fore_color;
  g_back_color = back_color;
}

/*
increase vga_index by width of row(80)
*/
void print_new_line()
{
  if(next_line_index >= 55){
    next_line_index = 0;
    clear_vga_buffer(&vga_buffer, g_fore_color, g_back_color);
  }
  vga_index = 80*next_line_index;
  next_line_index++;
}

//assign ascii character to video buffer
void print_char(char ch)
{

	if(ch == '\n'){
  print_new_line();
  }else if(ch == '\t'){

	// 2 spaces for horizontal tab(9)

	vga_buffer[vga_index] = vga_entry(9, g_back_color, g_back_color);
	vga_index++;
	vga_buffer[vga_index] = vga_entry(9, g_back_color, g_back_color);
	vga_index++;
  } else{
  vga_buffer[vga_index] = vga_entry(ch, g_fore_color, g_back_color);
  vga_index++;
  }
}




//print string by calling print_char
void print_string(char *str)
{
  uint32 index = 0;
  while(str[index]){
    print_char(str[index]);
    index++;
  }
}

//print int by converting it into string
//& then printing string
void print_int(int num)
{
  char str_num[digit_count(num)+1];
  my_itoa(num, str_num);
  print_string(str_num);
}



void print_binary(uint32 num)

{
	char bin_arr[32];
	uint32 index = 31;
	uint32 i;
	
	while(num > 0) {
	
		if(num & 1){
			
				bin_arr[index] = '1';	
 			}else{ bin_arr[index] = '0';}

		index--;
		num >>= 1;

	}
	for(i=0; i<32; ++i){
		if(i <= index)
				print_char('0');
		else
				print_char(bin_arr[i]);
	}
}





int my_strlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') ++i;
    return i;
}

void reverse(char s[]) {
    int c, i, j;
    for (i = 0, j = my_strlen(s)-1; i < j; i++, j--) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
    }
}

void int_to_ascii(int n, char str[]) {
    int i, sign;
    if ((sign = n) < 0) n = -n;
    i = 0;
    do {
        str[i++] = n % 10 + '0';
    } while ((n /= 10) > 0);

    if (sign < 0) str[i++] = '-';
    str[i] = '\0';

    reverse(str);
}




void append(char s[], char n) {
    int len = my_strlen(s);
    s[len] = n;
    s[len+1] = '\0';
}



void backspace(char s[]) {
    int len = my_strlen(s);
    s[len-1] = '\0';
}


/* Returns <0 if s1<s2, 0 if s1==s2, >0 if s1>s2 */

int my_strcmp(char s1[], char s2[]) {
    int i;
    for (i = 0; s1[i] == s2[i]; i++) {
        if (s1[i] == '\0') return 0;
    }
    return s1[i] - s2[i];
}




void vga_set_cursor_pos(uint8 x, uint8 y){


	// The screen is 80 characters wide...

		uint16 cursorLocation = y* VGA_WIDTH +x;
		outb(0x3D4, 14);
		outb(0x3D5, cursorLocation >> 8);
		outb(0x3D4, 15);
		outb(0x3D5, cursorLocation);
}

/**
	* disable blinking top-Left cursor
	* by writing to CRT controller registers
	*/

void vga_disable_cursor(){

	outb(0x3D4, 10);
	outb(0x3D5, 32);
}



