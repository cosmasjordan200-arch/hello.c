#include <stdio.h>

int main(void)
{
    int quantity = 0;
    float Pizza_price = 399.6f;
    double restaurant_rating = 3.768678;
    char pizza_size = 'S';

    printf("Enter quantity ");
    scanf("%d", &quantity);
     float total_price = quantity * Pizza_price;
    
    printf("\n\n-----total bill-----\n");
    printf("pizza_size: %c\nquantity: %d\n",pizza_size, quantity);
    printf("Pizza_price: %.2f\n", total_price);
    printf("restaurant_rating: %.12f\n", restaurant_rating);

    return 0;

}

