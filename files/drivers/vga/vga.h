#ifndef VGA_H
#define VGA_H

#include "../../include/types.h" // uint8, uint32, uint64

#define VGA_ADDRESS  0xA0000 // 0xB8000
#define BUFSIZE 2200

uint16* vga_buffer;

#define NULL 0

#define VGA_WIDTH 80
#define VGA_HEIGHT 24
#define VGA_TOTAL_ITEMS 2200

#define VGA_MAX_WIDTH 320
#define VGA_MAX_HEIGHT 200
#define VGA_MAX (VGA_MAX_WIDTH * VGA_MAX_HEIGHT)

/* 
#define VGA_ADDRESS 0xA0000
#define VGA_MAX_WIDTH 320
#define VGA_MAX_HEIGHT 200
#define VGA_MAX (VGA_MAX_WIDTH * VGA_MAX_HEIGHT)
*/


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


#define VGA_TEXT_ADDRESS       0xB8000
#define VGA_TEXT_TOTAL_ITEMS   2200

#define VGA_TEXT_WIDTH    80
#define VGA_TEXT_HEIGHT   24

// Miscellaneous Output
#define VGA_MISC_READ  0x3CC
#define VGA_MISC_WRITE 0x3C2

// Sequencer Registers
#define VGA_SEQ_INDEX  0x3C4
#define VGA_SEQ_DATA   0x3C5

// Graphics Controller Registers
#define VGA_GC_INDEX  0x3CE
#define VGA_GC_DATA   0x3CF

// Attribute Controller Registers
#define VGA_AC_INDEX  0x3C0
#define VGA_AC_READ   0x3C1
#define VGA_AC_WRITE  0x3C0

// CRT Controller Registers
#define VGA_CRTC_INDEX  0x3D4
#define VGA_CRTC_DATA   0x3D5

// VGA Color Palette Registers
#define VGA_DAC_READ_INDEX   0x3C7
#define VGA_DAC_WRITE_INDEX  0x3C8
#define VGA_DAC_DATA   0x3C9

// General Control and Status Registers
#define VGA_INSTAT_READ   0x3DA



uint16 vga_entry(unsigned char ch, uint8 fore_color, uint8 back_color);
void clear_vga_buffer(uint16 **buffer, uint8 fore_color, uint8 back_color);
void init_vga(uint8 fore_color, uint8 back_color);
//void clear_screen(uint8 fore_color, uint8 back_color);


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
void kprint_backspace();



void vga_set_cursor_pos(uint8 x, uint8 y);
void vga_disable_cursor();

void clear_screen();



void vga_graphics_init();
void vga_graphics_exit();
void vga_graphics_clear_color(uint8 color);
void vga_graphics_putpixel(uint16 x, uint16 y, uint8 color);
void vga_graphics_draw_line(uint16 x1, uint16 y1, uint16 x2, uint16 y2, uint8 color);
void vga_graphics_draw_rect(uint16 x, uint16 y, uint16 width, uint16 height, uint8 color);
void vga_graphics_fill_rect(uint16 x, uint16 y, uint16 width, uint16 height, uint8 color);
void vga_graphics_draw_circle(uint16 x, uint16 y, uint16 radius, uint8 color);




#endif
