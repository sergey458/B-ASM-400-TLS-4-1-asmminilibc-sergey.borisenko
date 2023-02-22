BITS 64

section .text
    global strncmp
    strncmp:
        enter 0, 0
        xor eax, eax
        xor ebx, ebx
        xor bl, bl
        xor dl, dl
        xor rcx, rcx

    ;;strlen:
    ;;    cmp [rdi + rcx], byte 0
    ;;    je first
    ;;    inc rcx
    ;;    jmp strlen

    ;;first:
    ;;    cmp rcx, rdx
    ;;    je premain
    ;;    jg premain
    ;;    jl nulle

    ;;premain:
    ;;    mov rcx, 0
    ;;    jmp main

    main:
        mov bl, byte [rdi + rcx]
        mov dl, byte [rsi + rcx]

        cmp bl, 0
        je end

        cmp dl, 0
        je end2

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

    end:
        cmp dl, 0
        je less
        mov eax, 0
        leave
        ret
    end2:
        cmp bl, 0
        je less
        mov eax, 0
        leave
        ret

    ;;nulle:
    ;;    leave
    ;;    ret
