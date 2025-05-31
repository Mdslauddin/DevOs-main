#include <stdint.h>
#include <stdbool.h>
#include "kbd.h"

// Keyboard I/O ports
#define KEYBOARD_DATA_PORT 0x60
#define KEYBOARD_STATUS_PORT 0x64
#define KEYBOARD_COMMAND_PORT 0x64

// Status register bits
#define OUTPUT_BUFFER_FULL (1 << 0)
#define INPUT_BUFFER_FULL (1 << 1)

// Keyboard commands
#define KEYBOARD_ENABLE 0xAE
#define KEYBOARD_DISABLE 0xAD
#define READ_CMD_BYTE 0x20
#define WRITE_CMD_BYTE 0x60

// PIC ports
#define PIC1_CMD 0x20
#define PIC1_DATA 0x21
#define PIC2_CMD 0xA0
#define PIC2_DATA 0xA1

// PIC commands
#define PIC_EOI 0x20

// Scancode set (set 1)
#define KEY_RELEASED 0x80

// Keyboard buffer (simple circular buffer)
#define KEYBOARD_BUFFER_SIZE 128
static char keyboard_buffer[KEYBOARD_BUFFER_SIZE];
static uint32_t keyboard_buffer_start = 0;
static uint32_t keyboard_buffer_end = 0;

// Modifier key states
static bool shift_pressed = false;
static bool ctrl_pressed = false;
static bool alt_pressed = false;
static bool caps_lock = false;

// Helper functions for port I/O
static inline uint8_t inb(uint16_t port) {
    uint8_t ret;
    asm volatile ("inb %1, %0" : "=a"(ret) : "Nd"(port));
    return ret;
}

static inline void outb(uint16_t port, uint8_t val) {
    asm volatile ("outb %0, %1" : : "a"(val), "Nd"(port));
}

// Initialize the Programmable Interrupt Controller (PIC)
static void pic_initialize() {
    // ICW1 - Initialize
    outb(PIC1_CMD, 0x11);
    outb(PIC2_CMD, 0x11);
    
    // ICW2 - Remap offset
    outb(PIC1_DATA, 0x20); // IRQ 0-7 mapped to 0x20-0x27
    outb(PIC2_DATA, 0x28); // IRQ 8-15 mapped to 0x28-0x2F
    
    // ICW3 - Cascade
    outb(PIC1_DATA, 0x04); // Tell Master PIC about slave at IRQ2
    outb(PIC2_DATA, 0x02); // Tell Slave PIC its cascade identity
    
    // ICW4 - Environment info
    outb(PIC1_DATA, 0x01);
    outb(PIC2_DATA, 0x01);
    
    // Mask all interrupts except IRQ1 (keyboard)
    outb(PIC1_DATA, 0xFD); // 11111101 - enable only IRQ1
    outb(PIC2_DATA, 0xFF); // 11111111 - disable all IRQs 8-15
}

// Send End Of Interrupt signal to PIC
static void send_eoi(uint8_t irq) {
    if (irq >= 8) {
        outb(PIC2_CMD, PIC_EOI);
    }
    outb(PIC1_CMD, PIC_EOI);
}

// Enable a specific IRQ line
static void enable_irq(uint8_t irq) {
    uint16_t port;
    uint8_t value;
    
    if (irq < 8) {
        port = PIC1_DATA;
    } else {
        port = PIC2_DATA;
        irq -= 8;
    }
    
    value = inb(port) & ~(1 << irq);
    outb(port, value);
}

// Disable a specific IRQ line

/*
static void disable_irq(uint8_t irq) {
    uint16_t port;
    uint8_t value;
    
    if (irq < 8) {
        port = PIC1_DATA;
    } else {
        port = PIC2_DATA;
        irq -= 8;
    }
 
   
    value = inb(port) | (1 << irq);
    outb(port, value);
}


*/


// Wait a small amount of time (for keyboard controller)
static void io_wait() {
    outb(0x80, 0);
}



// Simple scancode to ASCII conversion (for US QWERTY layout)
char keyboard_scancode_to_ascii(uint8_t scancode) {
    static const char lowercase_map[] = {
        0,  0, '1', '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 0, 0,
        'q', 'w', 'e', 'r', 't', 'y', 'u', 'i', 'o', 'p', '[', ']', '\n', 0,
        'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l', ';', '\'', '`', 0, '\\',
        'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/', 0, '*', 0, ' ', 0
    };
    
    static const char uppercase_map[] = {
        0,  0, '!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '+', 0, 0,
        'Q', 'W', 'E', 'R', 'T', 'Y', 'U', 'I', 'O', 'P', '{', '}', '\n', 0,
        'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K', 'L', ':', '"', '~', 0, '|',
        'Z', 'X', 'C', 'V', 'B', 'N', 'M', '<', '>', '?', 0, '*', 0, ' ', 0
    };
    
    bool uppercase = shift_pressed ^ caps_lock;
    
    if (scancode >= sizeof(lowercase_map)) {
        return 0;
    }
    
    if (uppercase) {
        return uppercase_map[scancode];
    } else {
        return lowercase_map[scancode];
    }
}


// Initialize the keyboard controller
void keyboard_init() {
    // Initialize PIC first
    pic_initialize();
    
    // Disable keyboard
    outb(KEYBOARD_COMMAND_PORT, KEYBOARD_DISABLE);
    io_wait();
    
    // Clear the buffer
    keyboard_buffer_start = 0;
    keyboard_buffer_end = 0;
    
    // Enable keyboard interrupts
    outb(KEYBOARD_COMMAND_PORT, READ_CMD_BYTE);
    io_wait();
    uint8_t status = (inb(KEYBOARD_DATA_PORT) | 1) & ~0x10;
    
    outb(KEYBOARD_COMMAND_PORT, WRITE_CMD_BYTE);
    io_wait();
    outb(KEYBOARD_DATA_PORT, status);
    io_wait();
    
    // Enable keyboard
    outb(KEYBOARD_COMMAND_PORT, KEYBOARD_ENABLE);
    io_wait();
    
    // Enable IRQ1 (keyboard interrupt)
    enable_irq(1);
}

// Keyboard interrupt handler
void keyboard_handler() {
    uint8_t scancode = inb(KEYBOARD_DATA_PORT);
    
    // Handle key releases
    if (scancode & KEY_RELEASED) {
        uint8_t released_key = scancode & ~KEY_RELEASED;
        
        // Update modifier key states
        switch (released_key) {
            case 0x2A: // Left shift
            case 0x36: // Right shift
                shift_pressed = false;
                break;
            case 0x1D: // Ctrl
                ctrl_pressed = false;
                break;
            case 0x38: // Alt
                alt_pressed = false;
                break;
        }
        
        send_eoi(1);
        return;
    }
    
    // Handle key presses
    switch (scancode) {
        case 0x2A: // Left shift
        case 0x36: // Right shift
            shift_pressed = true;
            break;
        case 0x1D: // Ctrl
            ctrl_pressed = true;
            break;
        case 0x38: // Alt
            alt_pressed = true;
            break;
        case 0x3A: // Caps lock
            caps_lock = !caps_lock;
            break;
        default:
            // Convert scancode to ASCII
           // char c = keyboard_scancode_to_ascii(scancode);
            if ( keyboard_scancode_to_ascii(scancode) != 0) {
                // Add to buffer
                uint32_t next_end = (keyboard_buffer_end + 1) % KEYBOARD_BUFFER_SIZE;
                if (next_end != keyboard_buffer_start) {
                    keyboard_buffer[keyboard_buffer_end] = keyboard_scancode_to_ascii(scancode);
                    keyboard_buffer_end = next_end;
                }
            }
    }
    
    // Send EOI (End of Interrupt)
    send_eoi(1);
}









// Read a character from the keyboard buffer
char keyboard_read_char() {
    if (keyboard_buffer_start == keyboard_buffer_end) {
        return 0; // Buffer empty
    }
    
    char c = keyboard_buffer[keyboard_buffer_start];
    keyboard_buffer_start = (keyboard_buffer_start + 1) % KEYBOARD_BUFFER_SIZE;
    return c;
}

// Check if a key is available
bool keyboard_has_key() {
    return keyboard_buffer_start != keyboard_buffer_end;
}
