BITS 64

section .text
    global strrchr
    strrchr:
        enter 0, 0
        xor rax, 0
        cmp [rdi], byte 0
        je exit2
        cmp sil, 0
        je exit
    main:
        cmp byte [rdi], 0
        je end
        cmp [rdi], sil
        je last
        inc rdi
        jmp main
    last:
        mov rax, rdi
        inc rdi
        jmp main
    end:
        cmp rax, 0
        je empty
        leave
        ret
    empty:
        mov rax, rdi 
        leave
        ret
    exit:
        cmp byte [rdi], 0
        je empty
        inc rdi
        jmp exit
        leave
        ret
    exit2:
        mov rax, 0
        leave
        ret 

