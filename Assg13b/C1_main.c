/*
Write a C program to declare a pointer to a function that accepts two integers and returns their sum
*/

#include<stdio.h>

int sum(int a, int b)
{
    return a + b;
}

int main()
{
    int (*ptr)(int, int);
    ptr = sum;  
    int x = 5, y = 10;
    int result = ptr(x, y);     
    printf("Sum of %d and %d is %d\n", x, y, result);
    return 0;
}