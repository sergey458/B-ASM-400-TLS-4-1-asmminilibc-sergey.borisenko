BITS 64

section .text
    global strcspn
    strcspn:
        enter 0, 0
        xor rcx, rcx
        cmp byte [rsi], 0
        je strlen
    main:
        mov bl, byte [rdi + rcx]
        mov dl, byte [rsi]
        cmp bl, dl
        je found

        cmp bl, 0
        je notfound
        cmp dl, 0
        je notfound

        inc rcx
        jmp main
    found:
        mov rax, rcx
        leave
        ret
    notfound:
        mov rax, rcx
        leave
        ret

    strlen:
        cmp [rdi + rcx], byte 0
        je empty
        inc rcx
        jmp strlen
    empty:
        mov rax, rcx
        leave
        ret