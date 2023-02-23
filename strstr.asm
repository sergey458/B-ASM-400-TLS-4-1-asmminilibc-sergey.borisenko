BITS 64

section .text
    global strstr
    strstr:
        enter 0, 0
        xor rcx, rcx
        mov r9, 0

        cmp byte [rsi], 0
        je strlen

    main:
        mov r9, 0
        mov rcx, 0
        mov bl, byte [rdi]
        mov dl, byte [rsi]

        cmp bl, dl
        je notfound2

        cmp bl, 0
        je empty

        inc rdi
        jmp main


    increment:
        inc rdi
        inc r9
        jmp notfound2
    notfound2:
        mov bl, byte [rdi]
        mov dl, byte [rsi + r9]

        cmp dl, byte 0
        je end

        cmp bl, dl
        je increment
        jg main
        jl main

    end:
        sub rdi, r9
        mov rax, rdi
        leave
        ret


    strlen:
        mov rax, rdi
        leave
        ret
    empty:
        mov rax, 0
        leave
        ret