BITS 64

section .text
    global strncmp
    strncmp:
        enter 0, 0
        xor rcx, rcx
        xor eax, eax
    main:
        mov bl, byte [rdi + rcx]
        mov dl, byte [rsi + rcx]

        cmp ecx, esi
        je less

        cmp bl, 0
        je end1

        cmp dl, 0
        je end2

        cmp bl, dl
        je plus
        jl grater
        jg less
    plus:
        inc rcx
        jmp main
    end1:
        cmp dl, 0
            je less
        jmp grater
    end2:
        cmp bl, 0
            je less
        jmp less
    less:
        movsx eax, dl
        movsx ebx, bl
        sub eax, ebx
        leave
        ret
    grater:
        movsx eax, bl
        movsx ebx, dl
        sub eax, ebx
        leave
        ret
