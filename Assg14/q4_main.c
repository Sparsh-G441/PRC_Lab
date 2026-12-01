/*
Write a C program to allocate an integer array using calloc(), 
read its elements, and find and display the largest and smallest elements.
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *p, n, i, max, min;

    printf("Enter size of array: ");
    scanf("%d", &n);

    p = calloc(n, sizeof(int));

    if (p == NULL)
    {
        printf("memory Allocation failed\n");
        return 1;
    }

    printf("Enter values of array: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", (p + i));
    }
    max = *p;
    min = *p;

    for (i = 0; i < n; i++)
    {
        if (*(p + i) > max)
        {
            max = *(p + i);
        }
        if (*(p + i) < min)
        {
            min = *(p + i);
        }
    }
    printf("Largest element: %d\n", max);
    printf("Smallest element: %d\n", min);

    free(p);
    return 0;
}