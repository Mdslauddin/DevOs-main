[BITS 32]

global start
extern keyboard_handler  ; Declare the C function for the keyboard handler

start:
    ; Set up the IDT entry for IRQ 1 (keyboard)
    lidt [idtr]          ; Load the IDT register

    ; Remap the PIC (Programmable Interrupt Controller)
    mov al, 0x11         ; ICW1: Initialize PIC
    out 0x20, al         ; Send to master PIC
    out 0xA0, al         ; Send to slave PIC

    mov al, 0x20         ; ICW2: Master PIC vector offset
    out 0x21, al
    mov al, 0x28         ; ICW2: Slave PIC vector offset
    out 0xA1, al

    mov al, 0x04         ; ICW3: Tell master PIC about slave
    out 0x21, al
    mov al, 0x02         ; ICW3: Tell slave PIC its identity
    out 0xA1, al

    mov al, 0x01         ; ICW4: Set x86 mode
    out 0x21, al
    out 0xA1, al

    ; Enable IRQ 1 (keyboard)
    in al, 0x21          ; Read master PIC's interrupt mask
    and al, 0xFD         ; Clear bit 1 (IRQ 1)
    out 0x21, al         ; Write back to master PIC

    ; Enable interrupts
    sti

    ; Infinite loop to keep the program running
    hlt
    jmp $

; IDT Entry for IRQ 1 (keyboard)
idt:
    dw keyboard_handler  ; Low 16 bits of the handler address
    dw 0x08              ; Code segment selector
    db 0x00              ; Reserved
    db 0x8E              ; Present, DPL=00, 32-bit interrupt gate
    dw 0x0000            ; High 16 bits of the handler address

idtr:
    dw 0x800             ; Limit (size of IDT)
    dd idt               ; Base address of IDT

; Keyboard interrupt handler
keyboard_isr:
    pusha                ; Save all registers
    call keyboard_handler ; Call the C function
    popa                 ; Restore all registers
    iretd                ; Return from interrupt