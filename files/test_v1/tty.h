#include "types.h"
#include "vga.h"
int get_terminal_row(void);
int get_terminal_col(void);

void terminal_scroll();
void terminal_putentryat(char c, uint8 color, uint32 x, uint32 y);