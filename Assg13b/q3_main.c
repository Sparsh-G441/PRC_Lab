/*
Write a C program to find the transpose of a matrix using a pointer to an array. 
*/

#include<stdio.h>

int main()
{
    int row, col, i, j;

    printf("Enter number of rows and columns of matrix: ");
    scanf("%d %d", &row, &col);

    int a[row][col]; 
    int (*p)[col] = a;

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            scanf("%d", *(p + i) + j);
        }
    }

    printf("Original matrix:\n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("%d ", *(*(p + i) + j));
        }
        printf("\n");
    }

    printf("Transpose of the matrix:\n");
    for (i = 0; i < col; i++)
    {
        for (j = 0; j < row; j++)
        {
            printf("%d ", *(*(p + j) + i));
        }
        printf("\n");
    }

    return 0;
}