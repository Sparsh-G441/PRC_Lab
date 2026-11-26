/*
Write a C program to create an array of function pointers for 
calculating the square, cube, and factorial of a number. 
*/

#include<stdio.h>

int square(int n)
{
    return n * n;
}

int cube(int n)
{
    return n * n * n;
}

int fact(int n)
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}


int main()
{
    int (*fnptr[3])(int) = {square, cube, fact};
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Square of %d is %d\n", num, fnptr[0](num));
    printf("Cube of %d is %d\n", num, fnptr[1](num));
    printf("Factorial of %d is %d\n", num, fnptr[2](num));

    return 0;
}