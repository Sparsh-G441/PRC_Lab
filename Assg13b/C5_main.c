/*
Write a C program using a function pointer to perform string operations such 
as finding the string length, copying a string, and comparing two strings. 
*/

#include <stdio.h>
#include <string.h>

int stringLength(char *str) 
{
    return strlen(str);
}

void copyString(char *dest, char *src) 
{
    strcpy(dest, src);
}

int compareStrings(char *str1, char *str2) 
{
    return strcmp(str1, str2);
}

int main() 
{
    char str1[] = "Hello, World!";
    char str2[100];
    char str3[] = "Hello, World!";

    printf("Length of str1: %d\n", stringLength(str1));
    copyString(str2, str1);
    printf("Copied string: %s\n", str2);
    printf("Comparison result: %d\n", compareStrings(str1, str3));

    return 0;
}