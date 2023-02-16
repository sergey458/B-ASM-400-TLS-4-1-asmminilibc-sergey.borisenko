BITS 64

section .text
    global strrchr
    strrchr:
        enter 0, 0
        mov rax, 0
    main:
        cmp byte [rdi], 0
        je end
        cmp [rdi], sil
        je last
        inc rdi
        jmp main
    last:
        mov rax, rdi
    end:
        leave
        ret

