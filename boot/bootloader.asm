bits 64
section .text
    mov rsi, 0x1000         ; Kernel entry address
    jmp rsi                 ; Jump to kernel
    hlt
