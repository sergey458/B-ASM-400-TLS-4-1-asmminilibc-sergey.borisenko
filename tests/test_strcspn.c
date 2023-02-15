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

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn2)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "H";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn3)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "d";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn4)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = " ";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn5)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "z";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn6)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "Hd";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn7)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "Ho";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn8)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "Wl";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn9)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "Hello World";
    char *accept = "";

    printf("%li\n", my_strcspn(str, accept));
    printf("%li\n", strcspn(str, accept));
    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}

Test(strcspn, test_strcspn10)
{
    void *lib = dlopen("./libasm.so", RTLD_LAZY);
    size_t (*my_strcspn)(char const *str, char const *accept) = dlsym(lib, "strcspn");
    char *str = "";
    char *accept = "Hello World";

    cr_assert_eq(my_strcspn(str, accept), strcspn(str, accept));
    dlclose(lib);
}
