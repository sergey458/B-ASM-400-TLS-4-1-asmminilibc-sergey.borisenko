BITS 64

section .text
    global strpbrk
    strpbrk:
        enter 0, 0
        xor rcx, rcx
        mov r8, rcx
        mov r9, rcx

        cmp byte [rsi], 0
        je strlen
    main:
        mov r9, 0
        mov bl, byte [rdi]
        mov dl, byte [rsi + r8]

        cmp dl, 0
        je notfound

        cmp bl, dl
        je found

        cmp bl, 0
        je empty

        inc r8
        jmp main

    found:
        mov rax, rdi
        leave
        ret

    notfound:
        inc rdi
        jmp notfound2
    notfound2:
        cmp [rsi + r9], byte 0
        je main
        inc r9
        dec r8
        jmp notfound2

    strlen:
        cmp [rdi + rcx], byte 0
        je empty
        inc rcx
        jmp strlen
    empty:
        mov rax, 0
        leave
        ret