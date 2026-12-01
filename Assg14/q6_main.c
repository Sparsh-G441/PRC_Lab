/*
Define a structure named Student containing roll number, name, and marks. 
Dynamically allocate memory for n student records, read and display their 
details, and find the student with the highest marks.
*/

#include<stdio.h>
#include<stdlib.h>

struct Student
{
    int roll_no;
    char name[50];
    float marks;
};

int main()
{
    struct Student *s;
    int n, i, max_index;
    float max_marks;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    s = malloc(n * sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    max_index = 0;
    max_marks = s[0].marks;

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > max_marks)
        {
            max_marks = s[i].marks;
            max_index = i;
        }
    }

    printf("\nStudent with the highest marks:\n");
    printf("Roll Number: %d\n", s[max_index].roll_no);
    printf("Name: %s\n", s[max_index].name);
    printf("Marks: %.2f\n", s[max_index].marks);

    free(s);

    return 0;
}

