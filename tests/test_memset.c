/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_memset
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(memset, test_memset)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memset)(void *str, int c, size_t n) = dlsym(lib, "memset");
    char *str = calloc(10, sizeof(char));
    char *str2 = calloc(10, sizeof(char));

    my_memset(str, 'a', 9);
    memset(str2, 'a', 9);
    cr_assert_str_eq(str, str2);
    dlclose(lib);
}
