/*
Define a structure named Student containing roll number, name, and marks. Dynamically 
allocate memory for one student, read the details, display them, and release the memory.
*/

#include<stdio.h>
#include<stdlib.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student *s;

    s = malloc(sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory Allocation failed:\n");
        return 1;
    }

    printf("Enter roll no, name, marks: ");
    scanf("%d %s %f", &s->roll, &s->name, &s->marks);

    printf("Roll No: %d\n", s->roll);
    printf("Name: %s\n", s->name);
    printf("Marks: %.2f\n", s->marks);

    free(s);
    return 0;
}