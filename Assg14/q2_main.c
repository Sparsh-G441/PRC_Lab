/*
Write a C program to dynamically allocate an array of n integers using malloc(). 
Read the elements and calculate and display their sum and average.
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, i, sum = 0;
    float average;
    int *p;

    printf("Enter size of array: ");
    scanf("%d", &n);

    p = malloc(n * sizeof(int));

    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter elements of array: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", p + i);
        sum += *(p + i);
    }

    average = sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    free(p);
    return 0;
}