#include<stdio.h>
 struct employee
 {
    int emp_id;
    char emp_name[50];
    float emp_salary;
 };
 int main()
 {
    int highest = 0;
    struct employee e[3];
    for(int i=0;i<3;i++)
    {
        scanf("%d", &e[i].emp_id);
        scanf("%s", e[i].emp_name);
        scanf("%f", &e[i].emp_salary);
        if(e[i].emp_id > highest)
        {
            highest = e[i].emp_id;
        }
    }
    for(int i = 0; i<3; i++)
    {
        printf("Employee ID: %d\n", e[i].emp_id);
        printf("Employee Name: %s\n", e[i].emp_name);
        printf("Employee Salary: %.2f\n", e[i].emp_salary);
       
    }
      printf("Highest Employee ID: %d\n", highest);
 
return 0;
}