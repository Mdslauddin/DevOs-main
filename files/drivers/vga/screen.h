#ifndef VGA_H
#define VGA_H

#include "../../include/types.h" 

#define VGA_ADDRESS   0xB8000
#define BUFSIZE 2200 

uint16* vga_buffer;

#define VGA_WIDTH 80
#define VGA_HEIGHT 24



enum vga_color {
    BLACK,
    BLUE,
    GREEN,
    CYAN,
    RED,
    MAGENTA,
    BROWN,
    GREY,
    DARK_GREY,
    BRIGHT_BLUE,
    BRIGHT_GREEN,
    BRIGHT_CYAN,
    BRIGHT_RED,
    BRIGHT_MAGENTA,
    YELLOW,
    WHITE,
};



uint16 vga_entry(unsigned char ch, uint8 fore_color, uint8 back_color);
void clear_vga_buffer(uint16 **buffer, uint8 fore_color, uint8 back_color);
void init_vga(uint8 fore_color, uint8 back_color);
void clear_screen();


extern void print_new_line();
extern void print_char(char);
extern void print_string(char *str);
extern void print_int(int);
extern void print_binary(uint32 num);
extern int my_strlen(char s[]);
extern void reverse(char s[]);
extern void int_to_ascii(int n, char str[]);
extern void append(char s[], char n);
extern void backspace(char s[]);
extern int my_strcmp(char s1[], char s2[]);




#endif
