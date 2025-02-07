#include "types.h"
# include "ports.h"
#include "vga.h"


// Convert scan code to ASCII (basic mapping)
char scancode_to_ascii(uint8 scancode) {
    static const char keyboard_map[] = {
        0, 0, '1', '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 0,
        0, 'q', 'w', 'e', 'r', 't', 'y', 'u', 'i', 'o', 'p', '[', ']', '\n',
        0, 'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l', ';', '\'', '`', 0,
        '\\', 'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/', 0, '*', 0, ' '
    };
    return keyboard_map[scancode];
}


// Function to handle keyboard input
void keyboard_handler() {
    // Read the scan code from the keyboard's data port
    uint8 scancode = inb(0x60);

    // Process the scan code
    if (scancode < 0x80) {  // Key press
        // Convert scan code to ASCII (basic example)
        char key = scancode_to_ascii(scancode);
        if (key != 0) {
            // Print the character to the screen (or handle it)
            print_char(key);
        }
    }
    // Key release is ignored in this example

    // Send End of Interrupt (EOI) to the PIC
    outb(0x20, 0x20);
}



