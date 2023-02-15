BITS 64

section .text
    global strlen
    strlen:
        enter 0, 0
        xor rcx, rcx
    loop:
        cmp [rdi + rcx], byte 0
        je end
        inc rcx
        jmp loop
    end:
        mov rax, rcx
        leave
        ret