/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strcspn
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strcspn, test_strcspn)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "o";

    //printf("1) mon: %li\n", my_strcspn(str, accept));
    //printf("1) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "H";

    //printf("2) mon: %li\n", my_strcspn(str, accept));
    //printf("2) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "d";

    //printf("3) mon: %li\n", my_strcspn(str, accept));
    //printf("3) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = " ";

    //printf("4) mon: %li\n", my_strcspn(str, accept));
    //printf("4) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "z";

    //printf("5) mon: %li\n", my_strcspn(str, accept));
    //printf("5) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "Hd";

    //printf("6) mon: %li\n", my_strcspn(str, accept));
    //printf("6) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn7)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "Ho";

    //printf("7) mon: %li\n", my_strcspn(str, accept));
    //printf("7) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn8)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "Wl";

    //printf("8) mon: %li\n", my_strcspn(str, accept));
    //printf("8) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn9)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "";

    //printf("%li\n", my_strcspn(str, accept));
    //printf("%li\n", strcspn(str, accept));
    //printf("9) mon: %li\n", my_strcspn(str, accept));
    //printf("9) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn10)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "";
    char *accept = "Hello World";

    //printf("10) mon: %li\n", my_strcspn(str, accept));
    //printf("10) vrai: %li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}
