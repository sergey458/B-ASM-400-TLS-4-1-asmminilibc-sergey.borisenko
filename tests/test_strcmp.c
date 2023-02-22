/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strcmp
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strcmp, test_strcmp)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp)(char const *s1, char const *s2) = dlsym(lib, "strcmp");
    char *str = "Hello World";
    char *str2 = "Hello World";

    //printf("mon: %i\n", my_strcmp(str, str2));
    //printf("vrai: %i\n", strcmp(str, str2));
    cr_assert_eq(my_strcmp(str, str2), strcmp(str, str2));
    dlclose(lib);
}

Test(strcmp, test_strcmp2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp)(char const *s1, char const *s2) = dlsym(lib, "strcmp");
    char *str = "Helo World";
    char *str2 = "Hello World";

    //printf("mon: %i\n", my_strcmp(str, str2));
    //printf("vrai: %i\n", strcmp(str, str2));
    cr_assert_eq(my_strcmp(str, str2), strcmp(str, str2));
    dlclose(lib);
}

Test(strcmp, test_strcmp3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp)(char const *s1, char const *s2) = dlsym(lib, "strcmp");
    char *str = "Hello World";
    char *str2 = "Helo World";

    //printf("mon: %i\n", my_strcmp(str, str2));
    //printf("vrai: %i\n", strcmp(str, str2));
    cr_assert_eq(my_strcmp(str, str2), strcmp(str, str2));
    dlclose(lib);
}

Test(strcmp, test_strcmp4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp)(char const *s1, char const *s2) = dlsym(lib, "strcmp");
    char *str = "Hello World";
    char *str2 = "Hello Worl";

    //printf("mon: %i\n", my_strcmp(str, str2));
    //printf("vrai: %i\n", strcmp(str, str2));
    cr_assert_eq(my_strcmp(str, str2), strcmp(str, str2));
    dlclose(lib);
}

Test(strcmp, test_strcmp5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp)(char const *s1, char const *s2) = dlsym(lib, "strcmp");
    char *str = "Hello Worl";
    char *str2 = "Hello World";

    //printf("%i\n", my_strcmp(str, str2));
    //printf("%i\n", strcmp(str, str2));
    cr_assert_eq(my_strcmp(str, str2), strcmp(str, str2));
    dlclose(lib);
}

Test(strcmp, test_strcmp6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    int (*my_strcmp)(char const *s1, char const *s2) = dlsym(lib, "strcmp");
    char *str = "Bonjour monde";
    char *str2 = "Hello World";

    //printf("%i\n", my_strcmp(str, str2));
    //printf("%i\n", strcmp(str, str2));
    cr_assert_eq(my_strcmp(str, str2), strcmp(str, str2));
    dlclose(lib);
}
