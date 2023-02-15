/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_memmove
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(memmove, test_memmove)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = (str + 6);

    my_memmove(str, str2, 6);
    char *res = strdup(str);

    str = strdup("Hello World!");
    str2 = (str + 6);
    memmove(str, str2, 6);
    cr_assert_str_eq(res, str);
    dlclose(lib);
}

Test(memmove, test_memmove2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = strdup("Bonjour monde!");

    my_memmove(str2, str, 7);
    char *res = strdup(str2);

    str = strdup("Hello World!");
    str2 = strdup("Bonjour monde!");
    memmove(str2, str, 7);
    cr_assert_str_eq(res, str2);
    dlclose(lib);
}

Test(memmove, test_memmove3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = strdup("Bonjour monde!");

    my_memmove(str, str2, 0);
    char *res = strdup(str);

    str = strdup("Hello World!");
    str2 = strdup("Bonjour monde!");
    memmove(str, str2, 0);
    cr_assert_str_eq(res, str);
    dlclose(lib);
}

/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_memmove
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(memmove, test__memmove)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = (str + 6);

    my_memmove(str, str2, 6);
    char *res = strdup(str);

    str = strdup("Hello World!");
    str2 = (str + 6);
    memmove(str, str2, 6);
    cr_assert_str_eq(res, str);
    dlclose(lib);
}

Test(memmove, test__memmove2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char str[] = "abcdefghijklmnopqrstuvwxyz";

    my_memmove(str + 10, str + 5, 11);
    char str2[] = "abcdefghijfghijklmnopvwxyz";
    cr_assert_str_eq(str, str2);
    dlclose(lib);
}

Test(memmove, test__memmove3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = strdup("Bonjour monde!");

    my_memmove(str, str2, 0);
    char *res = strdup(str);

    str = strdup("Hello World!");
    str2 = strdup("Bonjour monde!");
    memmove(str, str2, 0);
    cr_assert_str_eq(res, str);
    dlclose(lib);
}

Test(memmove, test__memmove4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = strdup("Bonjour monde!");

    my_memmove(str, str2, 1);
    char *res = strdup(str);

    str = strdup("Hello World!");
    str2 = strdup("Bonjour monde!");
    memmove(str, str2, 1);
    cr_assert_str_eq(res, str);
    dlclose(lib);
}

Test(memmove, test__memmove5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    void *(*my_memmove)(void *dest, const void *src, size_t n) = dlsym(lib, "memmove");
    char *str = strdup("Hello World!");
    char *str2 = strdup("Bonjour monde!");

    my_memmove(str, str2, 1);
    char *res = strdup(str);

    str = strdup("Hello World!");
    str2 = strdup("Bonjour monde!");
    memmove(str, str2, 1);
    cr_assert_str_eq(res, str);
    dlclose(lib);
}
