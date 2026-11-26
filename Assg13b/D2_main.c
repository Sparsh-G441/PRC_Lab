/*
Define a structure named Employee containing employee ID, name, and salary. 
Write a C program to modify the employee salary using a pointer to the structure. 
*/

#include <stdio.h>

struct Employee 
{
    int id;
    char name[50];
    float salary;
};

int main() 
{
    struct Employee employee;
    struct Employee *ptr = &employee;

    printf("Enter employee ID: ");
    scanf("%d", &ptr->id);

    printf("Enter employee name: ");
    scanf("%s", ptr->name);

    printf("Enter employee salary: ");
    scanf("%f", &ptr->salary);

    printf("Employee details before modification:\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    printf("Salary: %.2f\n", ptr->salary);

    ptr->salary += 5000.0;

    printf("Employee details after modification:\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    printf("Salary: %.2f\n", ptr->salary);

    return 0;
}