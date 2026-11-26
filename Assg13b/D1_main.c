/*
Define a structure named Student containing marks in three subjects. 
Write a C program using a structure pointer to calculate total marks, average marks, and grade. 
*/

#include <stdio.h>
struct Student 
{
    int marks[3];
};

int main() 
{
    struct Student student;
    struct Student *ptr = &student;
    int total = 0;
    float average;
    char grade;

    printf("Enter marks for three subjects:\n");
    for (int i = 0; i < 3; i++) 
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &ptr->marks[i]);
        total += ptr->marks[i];
    }

    average = total / 3.0;

    if (average >= 90) 
    {
        grade = 'A';
    } 
    else if (average >= 80) 
    {
        grade = 'B';
    } 
    else if (average >= 70) 
    {
        grade = 'C';
    } 
    else if (average >= 60) 
    {
        grade = 'D';
    } 
    else 
    {
        grade = 'F';
    }

    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Grade: %c\n", grade);

    return 0;
}