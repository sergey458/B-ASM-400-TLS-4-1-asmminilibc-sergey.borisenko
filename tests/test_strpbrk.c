/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strpbrk
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strpbrk, test_strpbrk)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "o";

    //char *c1 = my_strpbrk(str, accept);
    //char *c2 = strpbrk(str, accept);
    //printf("1) mon: %c\n", *c1);
    //printf("1) vrai: %c\n", *c2);
    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "H";

    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "d";

    //char *c1 = my_strpbrk(str, accept);
    //char *c2 = strpbrk(str, accept);
    //printf("3) mon: %c\n", *c1);
    //printf("3) vrai: %c\n", *c2);
    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = " ";

    //char *c1 = my_strpbrk(str, accept);
    //char *c2 = strpbrk(str, accept);
    //printf("4) mon: %c\n", *c1);
    //printf("4) vrai: %c\n", *c2);
    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "oHd ";

    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "oHd W";

    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk7)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "oHd Wo";

    //char *c1 = my_strpbrk(str, accept);
    //char *c2 = strpbrk(str, accept);
    //printf("8) mon: |%c|\n", *c1);
    //printf("8) vrai: |%c|\n", *c2);
    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk8)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "";
    char *accept = "oHd Wor";

    cr_assert_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk10)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "abc";
    char *accept = "";

    cr_assert_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk11)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "";
    char *accept = "abc";

    //char *c1 = my_strpbrk(str, accept);
    //char *c2 = strpbrk(str, accept);
    //printf("11) mon: |%c|\n", *c1);
    //printf("11) vrai: |%c|\n", *c2);
    cr_assert_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}

Test(strpbrk, test_strpbrk9)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strpbrk)(char const *str, char const *accept) = dlsym(lib, "strpbrk");
    char *str = "Hello World";
    char *accept = "Hello World";

    cr_assert_str_eq(my_strpbrk(str, accept), strpbrk(str, accept));
    dlclose(lib);
}
