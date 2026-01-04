// 19_string_functions.c
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[] = "World";
    char str3[50];

    // strlen - String Length
    printf("Length of str1: %ld\n", strlen(str1));

    // strcpy - String Copy (copy str1 to str3)
    strcpy(str3, str1);
    printf("str3 after strcpy: %s\n", str3);

    // strcat - String Concatenation (append str2 to str1)
    strcat(str1, str2);
    printf("str1 after strcat: %s\n", str1);

    // strcmp - String Compare
    if (strcmp(str1, str3) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");

    return 0;
}