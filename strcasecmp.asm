BITS 64

section .text
    global strcasecmp
    strcasecmp:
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

        cmp bl, "a"
        jge first
        cmp dl, "a"
        jge second


        jmp noadder

    noadder:
        cmp bl, dl
        je plus
        jle less
        jge less


    adder:
        sub bl, 32
        cmp dl, "a"
        jge second
        jmp noadder
    first:
        cmp bl, "z"
        jle adder
        cmp dl, "a"
        jge second
        jmp noadder


    adder4:
        sub dl, 32
        jmp noadder
    second:
        cmp dl, "z"
        jle adder4
        jmp noadder
        

    plus:
        inc rcx
        jmp main
    less:
        movsx eax, bl
        movsx ebx, dl
        sub eax, ebx
        leave
        ret