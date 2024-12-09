#include "terminal.h"


uint32 terminal_row;
uint32 terminal_column;
uint32 *terminal_buffer;
uint32 terminal_color;


static inline uint16 make_vgaentry(char c, uint8 color)
{
    uint16 c16 = c;
    uint16 color16 = color;
    return c16 | color16 << 8;
}


void terminal_scroll()
{
    int i;
    for(i = 0; i<VGA_HEIGHT; i++)
    {
        int m;
        for(m = 0; m < VGA_WIDTH; m++)
        {
            terminal_buffer[i* VGA_WIDTH + m] = terminal_buffer[(i + 1)* VGA_WIDTH + m];
        }
        terminal_row--;
    }
    terminal_row = VGA_HEIGHT - 1;
}


void terminal_putentryat(char c, uint8 color, uint32 x, uint32 y)
{
    const uint32 index = y * VGA_WIDTH + x;
    terminal_buffer[index] = make_vgaentry(c, color);
}


void terminal_putchar(char c)
{
    if (c == '\n' || c == '\r')
    {
        terminal_column = 0;
        terminal_row++;
        if (terminal_row == VGA_HEIGHT)
            terminal_scroll();
        return;
    }
    else if (c == '\t')
    {
        terminal_column += 4;
        return;
    }
    else if (c == '\b')
    {
        terminal_putentryat(' ', terminal_color, terminal_column--, terminal_row);
        terminal_putentryat(' ', terminal_color, terminal_column, terminal_row);
        return;
    }
    terminal_putentryat(c, terminal_color, terminal_column, terminal_row);
    if (++terminal_column == VGA_WIDTH)
    {
        terminal_column = 0;
        if (++terminal_row == VGA_HEIGHT)
        {
            terminal_row = 0;
        }
    }
}



int get_terminal_row(void)

{
   
    return terminal_row;
}



int get_terminal_col(void)

{ 
    return terminal_column; 

}


