#ifndef VGA_H
#define VGA_H

#include "types.h" // uint8, uint32, uint64

#define VGA_TEXT_ADDRESS 0xB8000 //0xA0000
#define BUFSIZE 2200 
uint16* vga_buffer;

#define VGA_WIDTH  80
#define VGA_HEIGHT 24
#define VGA_MAX  (VGA_WIDTH * VGA_HEIGHT)
#define VGA_TOTAL_ITEMS 2200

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



extern void print_new_line();
extern void print_char(char);
extern void print_string(char *str);
extern void print_int(int);
extern void print_binary(uint32 num);

void vga_set_cursor_pos(uint8 x, uint8 y);
void vga_disable_cursor();




void vga_graphics_clear_color(uint8 color);
void vga_graphics_putpixel(uint16 x, uint16 y, uint8 color);
void vga_graphics_draw_line(uint16 x1, uint16 y1, uint16 x2, uint16 y2, uint8 color);
void vga_graphics_init();



#endif
