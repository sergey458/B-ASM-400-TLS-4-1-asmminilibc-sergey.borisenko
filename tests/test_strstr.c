/*
** EPITECH PROJECT, 2023
** asm
** File description:
** test_strstr
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dlfcn.h>

Test(strstr, test_strstr)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "world";

    cr_assert_str_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "orld";

    //printf("2) mon: %s\n", my_strstr(str, str2));
    //printf("2) vrai: %s\n", strstr(str, str2));
    cr_assert_str_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "hello";

    cr_assert_str_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "cool";

    //printf("4) mon: %s\n", my_strstr(str, str2));
    //printf("4) vrai: %s\n", strstr(str, str2));
    cr_assert_str_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "grefou";

    cr_assert_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "hello world je suis fou en fait c'esst assez cool";

    cr_assert_str_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr7)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "hello world je suis fou en fait c'esst assez cool";
    char *str2 = "";

    //printf("7) mon: %s\n", my_strstr(str, str2));
    //printf("7) vrai: %s\n", strstr(str, str2));
    cr_assert_str_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}

Test(strstr, test_strstr8)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strstr)(char *str, char const *to_find) = dlsym(lib, "strstr");
    char *str = "";
    char *str2 = "hello";

    cr_assert_eq(my_strstr(str, str2), strstr(str, str2));
    dlclose(lib);
}
