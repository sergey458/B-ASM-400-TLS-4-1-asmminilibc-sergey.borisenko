/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strncmp
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strncmp, test_strncmp)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Hello World";
    char *str2 = "Hello World";

    cr_assert_eq(my_strncmp(str, str2, 11), strncmp(str, str2, 11));
    dlclose(lib);
}

Test(strncmp, test_strncmp2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Helo World";
    char *str2 = "Hello World";

    cr_assert_eq(my_strncmp(str, str2, 11), strncmp(str, str2, 11));
    dlclose(lib);
}

Test(strncmp, test_strncmp3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Hello World";
    char *str2 = "Helo World";

    cr_assert_eq(my_strncmp(str, str2, 11), strncmp(str, str2, 11));
    dlclose(lib);
}

Test(strncmp, test_strncmp4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Hello World";
    char *str2 = "Hello Worl";

    //printf("mon: %i\n", my_strncmp(str, str2, 11));
    //printf("vrai: %i\n", strncmp(str, str2, 11));
    cr_assert_eq(my_strncmp(str, str2, 11), strncmp(str, str2, 11));
    dlclose(lib);
}

Test(strncmp, test_strncmp5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Hello World";
    char *str2 = "Hello Worl";
    int actual = my_strncmp(str, str2, 10);
    int expected = strncmp(str, str2, 10);

    //printf("mon: %i\n", my_strncmp(str, str2, 10));
    //printf("vrai: %i\n", strncmp(str, str2, 10));
    cr_assert_eq(actual, expected, "actual: %d, expected: %d", actual, expected);
    dlclose(lib);
}

Test(strncmp, test_strncmp6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Bonjour monde";
    char *str2 = "Hello World";

    cr_assert_eq(my_strncmp(str, str2, 9), strncmp(str, str2, 9));
    dlclose(lib);
}

Test(strncmp, test_strncmp7)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strncmp)(char const *s1, char const *s2, size_t n) = dlsym(lib, "strncmp");
    char *str = "Hello World";
    char *str2 = "Hello World";

    cr_assert_eq(my_strncmp(str, str2, 4), strncmp(str, str2, 4));
    dlclose(lib);
}
