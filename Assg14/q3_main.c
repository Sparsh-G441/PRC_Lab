/*
Write a C program to allocate memory for n integers using calloc() and 
display the initially stored values. Explain the effect of calloc() zero-initialization.
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *p, n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    p = calloc(n, sizeof(int));

    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Initially Stored values: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }
    free(p);
    return 0;
}