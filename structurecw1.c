#include<stdio.h>
struct student
{
    char name[50];
    int age;
    int total_marks;
};
int main()
{
    int avg;
   struct student s[2];
   for(int i=0;i<2;i++)
   {
       scanf("%s", s[i].name);
       scanf("%d", &s[i].age);
       scanf("%d", &s[i].total_marks);
   }
    for(int i=0;i<2;i++)
    {
         printf("Name: %s\n", s[i].name);
         printf("Age: %d\n", s[i].age);
         printf("Total Marks: %d\n", s[i].total_marks);

         avg = (s[0].total_marks + s[1].total_marks) / 2;
         printf("Average Marks: %d\n", avg); 
    }
}