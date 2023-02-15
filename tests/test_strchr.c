/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strchr
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strchr, test_strchr)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    cr_assert_eq(my_strchr(str, 'o'), strchr(str, 'o'));
    dlclose(lib);
}

Test(strchr, test_strchr2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    cr_assert_eq(my_strchr(str, 'H'), strchr(str, 'H'));
    dlclose(lib);
}

Test(strchr, test_strchr3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    cr_assert_eq(my_strchr(str, 'd'), strchr(str, 'd'));
    dlclose(lib);
}

Test(strchr, test_strchr4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    cr_assert_eq(my_strchr(str, ' '), strchr(str, ' '));
    dlclose(lib);
}

Test(strchr, test_strchr5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    cr_assert_eq(my_strchr(str, 'f'), strchr(str, 'f'));
    dlclose(lib);
}
