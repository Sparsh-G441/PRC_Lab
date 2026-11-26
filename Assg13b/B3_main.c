/*
Write a C program to compare two strings using pointers without using strcmp(). 
*/

#include<stdio.h>

int main()
{
    char a[100], b[100];
    char *p = a, *q = b;
    int flag = 0;

    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);
    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);

    while (*p != '\0' && *q != '\0')
    {
        if(*p != *q)
        {
            flag = 1;
            break;
        }
        p++;
        q++;
    }
    if (flag == 0)
    {
        printf("Strings are equal.\n");
    }
    else
    {
        printf("Strings are not equal.\n");
    }

    return 0;
}