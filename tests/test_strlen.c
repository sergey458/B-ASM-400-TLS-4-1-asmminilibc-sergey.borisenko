/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strlen
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>
#include <string.h>


Test(strlen, test_strlen)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strlen)(char const *str) = dlsym(lib, "strlen");
    char *str = "Hello World";

    cr_assert_eq(my_strlen(str), strlen(str));
    dlclose(lib);
}

Test(strlen, test_strlen2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strlen)(char const *str) = dlsym(lib, "strlen");
    char *str = "Hd";

    cr_assert_eq(my_strlen(str), strlen(str));
    dlclose(lib);
}

Test(strlen, test_strlen3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strlen)(char const *str) = dlsym(lib, "strlen");
    char *str = "";

    cr_assert_eq(my_strlen(str), strlen(str));
    dlclose(lib);
}

Test(strlen, test_strlen4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strlen)(char const *str) = dlsym(lib, "strlen");
    char *str = "Hello World";

    cr_assert_eq(my_strlen(str), strlen(str));
    dlclose(lib);
}
