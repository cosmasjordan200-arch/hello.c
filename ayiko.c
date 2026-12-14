#include <stdio.h>

int main(void)
{
    int quantity = 0;
    float Pizza_price = 399.6f;
    double restaurant_rating = 3.768678;
    char pizza_size = 'K';

    printf("Enter quantity ");
    scanf("%d", &quantity);
    
    printf("\n\n-----total bill-----\n");
    printf("Quantity: %d\n", quantity);
    printf("Price per pizza: %.2f\n", Pizza_price);
    printf("Total bill: %.2f\n", quantity * Pizza_price);

    return 0;

}

