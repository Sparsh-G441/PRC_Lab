/*
Write a C program to use a function pointer for searching 
an element in an array using linear search.
*/

#include<stdio.h>

int linear(int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            return i;
        }
    }
}

int main()
{
    int arr[100], n, key, result;
    int (*ptr)(int[], int, int) = linear;

    printf("Enter number of elements of array: ");
    scanf("%d", &n);

    printf("Enter elements of array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to be searched: ");
    scanf("%d", &key);

    result = ptr(arr, n, key);

    if (result != -1)
    {
        printf("Element found at index: %d\n", result);
    }
    else
    {
        printf("Element not found in the array.\n");
    }

    return 0;
}