/*
Write a C program to sort an array in ascending or descending order
by passing different comparison functions through function pointers. 
*/

#include <stdio.h>

int ascending(int a, int b) 
{
    return a > b;
}

int descending(int a, int b) 
{
    return a < b;
}

void sortArray(int arr[], int n, int (*compare)(int, int)) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = 0; j < n - i - 1; j++) 
        {
            if (compare(arr[j], arr[j + 1])) 
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(int arr[], int n) 
{
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() 
{
    int arr[] = {34, 12, 89, 5, 67, 23};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    sortArray(arr, n, ascending);
    printf("Ascending order: ");
    printArray(arr, n);

    sortArray(arr, n, descending);
    printf("Descending order: ");
    printArray(arr, n);

    return 0;
}