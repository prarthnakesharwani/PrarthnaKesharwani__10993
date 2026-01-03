#include <stdio.h>
#include <string.h>
int main() {
    char str1[50], str2[50], str3[100];
    int length, cmp;

    printf("Enter first string: ");
    gets(str1);   
    printf("Enter second string: ");
    gets(str2);

    length = strlen(str1);
    printf("Length of first string = %d\n", length);

    strcpy(str3, str1);
    printf("Copy of first string = %s\n", str3);

    strcat(str1, str2);
    printf("Concatenated string = %s\n", str1);

    cmp = strcmp(str1, str2);
    if (cmp == 0)
        printf("Strings are equal\n");
    else if (cmp > 0)
        printf("First string is greater than second\n");
    else
        printf("First string is smaller than second\n");

    return 0;
}