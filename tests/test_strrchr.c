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

    /*char c = 'o';
    char* ptr1 = NULL;
    char* ptr2 = NULL;

    ptr1 = my_strrchr(str, c);
    ptr2 = strrchr(str, c);
    printf("A1) %p\n", ptr1);
    printf("A2) %p\n", ptr2);
    printf("A3) %c\n", *ptr1);
    printf("A4) %c\n", *ptr2);*/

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
    //char *ptrC = c;

    char *res = my_strrchr(str, c);
    char *res2 = strrchr(str, c);
    //printf("A1) %p\n", res);
    //printf("A2) %p\n", res2);
    //printf("A3) %c\n", *res);
    //printf("A4) %c\n", *res2);

    cr_assert_eq(res, res2);
    dlclose(lib);
}
