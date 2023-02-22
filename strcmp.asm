BITS 64

section .text
    global strcmp
    strcmp:
        enter 0, 0
        xor rcx, rcx
        xor eax, eax
        xor ebx, ebx
        xor bl, bl
        xor dl, dl
    main:
        mov bl, byte [rdi + rcx]
        mov dl, byte [rsi + rcx]

        cmp bl, 0
        je less

        cmp dl, 0
        je less

        cmp bl, dl
        je plus
        jl less
        jg less
    plus:
        inc rcx
        jmp main
    less:
        movsx eax, bl
        movsx ebx, dl
        sub eax, ebx
        leave
        ret