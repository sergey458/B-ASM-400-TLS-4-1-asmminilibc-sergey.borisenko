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

char* strchr(const char*, int);
char* my_strchr(const char*, int);

Test(strchr, test_strchr)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";
    char c = 'o';
    char* ptr1 = NULL;
    char* ptr2 = NULL;

    ptr1 = my_strchr(str, c);
    ptr2 = strchr(str, c);
    printf("A1) %p\n", ptr1);
    printf("A2) %p\n", ptr2);
    printf("A3) %c\n", *ptr1);
    printf("A4) %c\n", *ptr2);
    //printf("5) %p\n", ptrc);
    //printf("6) %c\n", c);
    cr_assert_eq(my_strchr(str, 'o'), strchr(str, 'o'));
    dlclose(lib);
}

Test(strchr, test_strchr2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    char c = 'H';
    char* ptr1 = NULL;
    char* ptr2 = NULL;

    ptr1 = my_strchr(str, c);
    ptr2 = strchr(str, c);
    printf("B1) %p\n", ptr1);
    printf("B2) %p\n", ptr2);
    printf("B3) %c\n", *ptr1);
    printf("B4) %c\n", *ptr2);

    cr_assert_eq(my_strchr(str, 'H'), strchr(str, 'H'));
    dlclose(lib);
}

Test(strchr, test_strchr3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    char c = 'd';
    char* ptr1 = NULL;
    char* ptr2 = NULL;

    ptr1 = my_strchr(str, c);
    ptr2 = strchr(str, c);
    printf("C1) %p\n", ptr1);
    printf("C2) %p\n", ptr2);
    printf("C3) %c\n", *ptr1);
    printf("C4) %c\n", *ptr2);

    cr_assert_eq(my_strchr(str, 'd'), strchr(str, 'd'));
    dlclose(lib);
}

Test(strchr, test_strchr4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    char c = ' ';
    char* ptr1 = NULL;
    char* ptr2 = NULL;

    ptr1 = my_strchr(str, c);
    ptr2 = strchr(str, c);
    printf("D1) %p\n", ptr1);
    printf("D2) %p\n", ptr2);
    printf("D3) %c\n", *ptr1);
    printf("D4) %c\n", *ptr2);

    cr_assert_eq(my_strchr(str, ' '), strchr(str, ' '));
    dlclose(lib);
}

Test(strchr, test_strchr5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    char *(*my_strchr)(char const *str, int c) = dlsym(lib, "strchr");
    char *str = "Hello World";

    char c = 'f';
    char* ptr1 = NULL;
    char* ptr2 = NULL;

    ptr1 = my_strchr(str, c);
    ptr2 = strchr(str, c);
    printf("E1) %p\n", ptr1);
    printf("E2) %p\n", ptr2);
    //printf("E3) %c\n", *ptr1);
    //printf("E4) %c\n", *ptr2);

    cr_assert_eq(my_strchr(str, 'f'), strchr(str, 'f'));
    dlclose(lib);
}
