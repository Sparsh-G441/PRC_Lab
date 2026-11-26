/*
Write a C program to find the largest and smallest elements in an array using pointer arithmetic. 
*/

#include<stdio.h>

void find(int *arr, int size, int *largest, int *smallest)
{
    *largest = *arr;
    *smallest = *arr;

    for (int i = 0; i < size; i++)
    {
        if (*(arr + i) > *largest)
        {
            *largest = *(arr + i);
        }
        if (*(arr + i) < *smallest)
        {
            *smallest = *(arr + i);
        } 
    }
}

int main()
{
    int arr[200], n, largest, smallest;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    find(arr, n, &largest, &smallest);

    printf("Largest element: %d\n", largest);
    printf("Smallest element: %d\n", smallest);

    return 0;
}