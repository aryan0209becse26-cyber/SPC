#include<stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary;
};
int main()
{
    float HRA, DA;
    float gross_salary;
    struct Employee e;
    scanf("%d", &e.id);
    scanf("%s", e.name);
    scanf("%f", &e.salary);
    HRA = 0.2 * e.salary;
    DA = 0.1 * e.salary;
    gross_salary = e.salary + HRA + DA;
    printf("Employee ID: %d\n", e.id);
    printf("Employee Name: %s\n", e.name);
    printf("Basic Salary: %.2f\n", e.salary);
    printf("HRA: %.2f\n", HRA);
    printf("DA: %.2f\n", DA);
    printf("Gross Salary: %.2f\n", gross_salary);
}