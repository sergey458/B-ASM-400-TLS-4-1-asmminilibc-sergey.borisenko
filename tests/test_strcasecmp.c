/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strcasecmp
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strcasecmp, test_strcasecmp)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "h";
    char *str2 = "H";

    int res = my_strcasecmp(str, str2);
    int res2 = strcasecmp(str, str2);
    //printf("1) mon: %i\n", res);
    //printf("1) vrai: %i\n", res2);
    cr_assert_eq(res, res2);
    dlclose(lib);
}

Test(strcasecmp, test_strcasecmp2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "HELLO WORLD";
    char *str2 = "Hello World";

    int res = my_strcasecmp(str, str2);
    int res2 = strcasecmp(str, str2);
    //printf("2) mon: %i\n", res);
    //printf("2) vrai: %i\n", res2);
    cr_assert_eq(res, res2);
    dlclose(lib);
}

Test(strcasecmp, test_strcasecmp3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "Hello World";
    char *str2 = "HeLo";

    //printf("3) mon: %i\n", my_strcasecmp(str, str2));
    //printf("3) vrai: %i\n", strcasecmp(str, str2));
    cr_assert_eq(my_strcasecmp(str, str2), strcasecmp(str, str2));
    dlclose(lib);
}

Test(strcasecmp, test_strcasecmp4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "Hello World";
    char *str2 = "Hello World";

    cr_assert_eq(my_strcasecmp(str, str2), strcasecmp(str, str2));
    dlclose(lib);
}

Test(strcasecmp, test_strcasecmp5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "Hello World";
    char *str2 = "Hello WorE";

    cr_assert_eq(my_strcasecmp(str, str2), strcasecmp(str, str2));
    dlclose(lib);
}

Test(strcasecmp, test_strcasecmp6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "Hello World";
    char *str2 = "Hello WorlD";

    cr_assert_eq(my_strcasecmp(str, str2), strcasecmp(str, str2));
    dlclose(lib);
}

Test(strcasecmp, test_strcasecmp7)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcasecmp)(char const *s1, char const *s2) = dlsym(lib, "strcasecmp");
    char *str = "HELLO WORLD";
    char *str2 = "hello World";

    int res = my_strcasecmp(str, str2);
    int res2 = strcasecmp(str, str2);
    cr_assert_eq(res, res2);
    dlclose(lib);
}
