
#include <stdio.h>

struct student
{
    int rollno;
    char name[50];

    struct marks
    {
        int marks1;
        int marks2;
        int marks3;
    } m;
};

int main()
{
    int total_marks = 0;
    float percentage;
    struct student s;

    scanf("%d", &s.rollno);
    scanf("%s", s.name);

    scanf("%d %d %d", &s.m.marks1, &s.m.marks2, &s.m.marks3);

    total_marks = s.m.marks1 + s.m.marks2 + s.m.marks3;

    percentage = (float)total_marks / 3;

    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Total Marks: %d\n", total_marks);
    printf("Percentage: %.2f\n", percentage);

    return 0;
}
