/*
Write a C program to copy one string into another using pointers without using strcpy(). 
*/

#include<stdio.h>

int main()
{
    char a[100], b[100];
    char *p = a, *q = b;

    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);

    while (*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';
    printf("Copied string: %s", b);
    return 0;
}