/*
Write a C program to find the length of a string using a character pointer without using strlen().
*/

#include <stdio.h>

int main() 
{
    char a[100];
    int len = 0;
    char *p = a;

    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);

    while (*p != '\0') 
    {
        if (*p == '\n') 
        {
            *p = '\0'; 
            break;
        }
        len++;
        p++;
    }

    printf("Length of the string: %d\n", len);
    return 0;
}
