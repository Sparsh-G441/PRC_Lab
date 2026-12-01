/*
Write a C program to dynamically allocate memory for one integer, accept
its value, display it, and release the allocated memory using free().
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p;

    p = malloc(sizeof(int));

    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter an integer: ");
    scanf("%d", p);

    printf("Value of integer: %d", *p);

    free(p);

    return 0;
}