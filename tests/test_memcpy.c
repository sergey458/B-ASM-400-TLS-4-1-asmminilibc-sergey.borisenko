/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_memcpy
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(memcpy, test_memcpy)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, const void *src, size_t n) = dlsym(lib, "memcpy");
    char *str = calloc(12, sizeof(char));
    char *str2 = calloc(12, sizeof(char));

    my_memcpy(str, "Hello World", 10);
    memcpy(str2, "Hello World", 10);
    cr_assert_str_eq(str, str2);
    dlclose(lib);
}

Test(memcpy, test_memcpy2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, const void *src, size_t n) = dlsym(lib, "memcpy");
    char *str = calloc(12, sizeof(char));
    char *str2 = calloc(12, sizeof(char));

    my_memcpy(str, "Hello World", 5);
    memcpy(str2, "Hello World", 5);
    cr_assert_str_eq(str, str2);
    dlclose(lib);
}

Test(memcpy, test_memcpy3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, const void *src, size_t n) = dlsym(lib, "memcpy");
    char *str = calloc(12, sizeof(char));
    char *str2 = calloc(12, sizeof(char));

    my_memcpy(str, "Hello World", 0);
    memcpy(str2, "Hello World", 0);
    cr_assert_str_eq(str, str2);
    dlclose(lib);
}

Test(memcpy, test_memcpy4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memcpy)(void *dest, const void *src, size_t n) = dlsym(lib, "memcpy");
    char *str = calloc(12, sizeof(char));
    char *str2 = calloc(12, sizeof(char));

    my_memcpy(str, "Hello World", 1);
    memcpy(str2, "Hello World", 1);
    cr_assert_str_eq(str, str2);
    dlclose(lib);
}
