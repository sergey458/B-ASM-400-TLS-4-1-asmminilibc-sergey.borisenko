/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strrchr
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strrchr, test_strrchr)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(char const *str, int c) = dlsym(lib, "strrchr");
    char *str = "Hello World";

    cr_assert_str_eq(my_strrchr(str, 'o'), strrchr(str, 'o'));
    dlclose(lib);
}

Test(strrchr, test_strrchr2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(char const *str, int c) = dlsym(lib, "strrchr");
    char *str = "Hello World";

    cr_assert_str_eq(my_strrchr(str, 'H'), strrchr(str, 'H'));
    dlclose(lib);
}

Test(strrchr, test_strrchr3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(char const *str, int c) = dlsym(lib, "strrchr");
    char *str = "Hello World";

    cr_assert_str_eq(my_strrchr(str, 'd'), strrchr(str, 'd'));
    dlclose(lib);
}

Test(strrchr, test_strrchr4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(char const *str, int c) = dlsym(lib, "strrchr");
    char *str = "Hello World";

    cr_assert_str_eq(my_strrchr(str, ' '), strrchr(str, ' '));
    dlclose(lib);
}

Test(strrchr, test_strrchr5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(char const *str, int c) = dlsym(lib, "strrchr");
    char *str = "";

    char *res = my_strrchr(str, 'f');
    char *res2 = strrchr(str, 'f');
    cr_assert_eq(res, res2);
    dlclose(lib);
}

Test(strrchr, test_strrchr6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strrchr)(char const *str, int c) = dlsym(lib, "strrchr");
    char *str = "Hello World";
    char c = 0;

    char *res = my_strrchr(str, c);
    char *res2 = strrchr(str, c);

    cr_assert_eq(res, res2);
    dlclose(lib);
}
