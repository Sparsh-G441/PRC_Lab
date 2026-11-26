/*
Write a C program to find the sum of each row and each column of a matrix using pointers. 
*/

#include<stdio.h>

int main()
{
    int a[20][20], row, col, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            scanf("%d", (*(a + i) + j));
        }
    }

    printf("Sum of each row:\n");
    for (i = 0; i < row; i++)
    {
        int sum = 0;
        for (j = 0; j < col; j++)
        {
            sum += *(*(a + i) + j);
        }
        printf("Sum of row %d: %d\n", i + 1, sum);
    }

    printf("Sum of each column:\n");
    for (j = 0; j < col; j++)
    {
        int sum = 0;
        for (i = 0; i < row; i++)
        {
            sum += *(*(a + i) + j);
        }
        printf("Sum of column %d: %d\n", j + 1, sum);
    }
    
    return 0;
}