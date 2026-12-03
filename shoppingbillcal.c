#include<stdio.h>
struct bill
{
    int product_id;
    char product_name[50];
    float price;
};
int main()
{
    int quantity;
    float total_amount;
    float discount, final_amount;
    struct bill b;
    scanf("%d", &b.product_id);
    scanf("%s", b.product_name);
    scanf("%f", &b.price);
    scanf("%d", &quantity);
    total_amount = b.price * quantity;
if(total_amount > 5000)
    {
        discount = 0.1 * total_amount;
    }
    else
    {
        discount = 0;
    }
    
    final_amount = total_amount -  discount ;
    printf("Product ID: %d\n", b.product_id);
    printf("Product Name: %s\n", b.product_name);
    printf("Price: %.2f\n", b.price);
    printf("Quantity: %d\n", quantity);
    printf("Total Amount: %.2f\n", total_amount);
    printf("Discount: %.2f%%\n", discount);
    printf("Final Amount: %.2f\n", final_amount);
   
}