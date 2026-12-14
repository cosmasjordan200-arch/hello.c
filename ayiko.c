#include <stdio.h>

int main(void)
{
    int quantity = 0;
    float Pizza_price = 399.6f;
    double restaurant_rating = 3.768678;
    char pizza_size = 'K';

    printf("Enter quantity ");
    scanf("%d", &quantity);
    printf("Enter Pizza price ");
    scanf("%f", &Pizza_price);
    printf("Enter restaurant rating ");
    scanf("%lf", &restaurant_rating);
    printf("Enter pizza size ");
    scanf(" %c", &pizza_size);  

    printf("Quantity: %d\n", quantity);
    printf("Pizza price: %.2f\n", Pizza_price);
    printf("Restaurant rating: %.2lf\n", restaurant_rating);
    printf("Pizza size: %c\n", pizza_size);

    return 0;

}

