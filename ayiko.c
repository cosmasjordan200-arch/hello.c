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
    printf("pizza_size: %c\n,quantity: %d\n",pizza_size, quantity);
    printf("Pizza_price: %.2f\n", Pizza_price*quantity);
    printf("restaurant_rating: %.12f\n", restaurant_rating);

    return 0;

}

