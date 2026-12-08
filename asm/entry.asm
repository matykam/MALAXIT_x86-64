global _start
section .bss
stack resb 0x4000
section .rodata

 __multiboot2:
    dd 0xE85250D6
    dd 0
    dd
    dd

 __null:
    dw 0x00
    dw 0x00
    db 0x00
    db 0x00
    db 0x00
    db 0x00
 __code:
    dw 0xFFFF
    dw 0x00
    db 0x00
    db 0x9A
    db 0xCF
    db 0x00
 __data:
    dw 0xFFFF
    dw 0x0000
    db 0x00
    db 0x92
    db 0xCF
    db 0x00
 size_gdt db 0x17

 __gdtr:
   dw gdt_end - gdt - 1
   dd __null
    
  section .text
  _start:
  lgdt [__gdtr]
  jmp 0x08:initsegment
  mov esp, stack + 0x4000
  
  initsegment:
   mov ax,0x10
   mov ds,ax
   mov ss,ax

