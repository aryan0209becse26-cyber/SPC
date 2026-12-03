#include <stdio.h>
int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;
    float total, percentage;


    printf("Enter your name : ");
    scanf("%49s", name);

    printf("Enter your age : ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &marks1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &marks2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &marks3);

    
    total = marks1 + marks2 + marks3;
    percentage = total / 3;

   
    printf("\n****************************************\n");
    printf("            STUDENT DETAILS   \n");
    printf("****************************************\n");

    printf("Name          : %s\n", name);
    printf("Age           : %d years\n", age);
    printf("Subject 1     : %.2f marks\n", marks1);
    printf("Subject 2     : %.2f marks\n", marks2);
    printf("Subject 3     : %.2f marks\n", marks3);
    printf("----------------------------------------\n");
    printf("Total Marks   : %.2f / 300\n", total);
    printf("Percentage    : %.2f %%\n", percentage);
    printf("========================================\n");
    return 0;
}
