#include<stdio.h>
struct book
{
    int book_title[50];
    char author[50];
    float price;
};
int main()
{
    int highest = 0;
    int lowest = 0;
    struct book b[3];
    for(int i=0;i<3;i++)
    {
    
        scanf("%s", b[i].book_title);
        scanf("%s", b[i].author);
        scanf("%f", &b[i].price);
    }
    for(int i = 0; i<3; i++)
    {
       lowest = b[0].price;
       if(b[i].price < lowest)
       {
           lowest = b[i].price;
       }
    }
    for(int i = 0; i<3; i++) {
       if(b[i].price > highest)
       {
           highest = b[i].price;
       }
    }
    for(int i = 0; i<3; i++)
    {
 printf("Book_Title: %s\n", b[i].book_title);
 printf("Author: %s\n", b[i].author);
 printf("Price: %.2f\n", b[i].price);
 printf("Highest Price: %d\n", highest);
 printf("Lowest Price: %d\n", lowest);
    }
}