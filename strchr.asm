BITS 64

section .text
    global strchr
    strchr:
        enter 0, 0
    main:
        cmp [rdi], byte 0
        je notfound
        cmp [rdi], sil
        je found
        inc rdi
        jmp main
    found:
        mov rax, rdi
        leave
        ret
    notfound:
        mov rax, 0
        leave
        ret
