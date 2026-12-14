#include <stdio.h>
int main(void)
{
    // Integer data type is used to store whole numbers. It can store both positive and negative.
    int quantity = 10;
    // Float data type is used to store decimal numbers. It can store both positive and negative.
    float price = 19.99;
    //double data type is used to store decimal numbers with double precision. It can store both positive and negative.
    double total = quantity * price;
    // Char data type is used to store single characters. It can store both positive and negative.
    char grade = 'C';

    printf("int size: %zu bytes\n", sizeof(short));
    scanf("%d", &quantity);
    printf("float size: %zu bytes\n", sizeof(float));
    scanf("%f", &price);
    printf("double size: %zu bytes\n", sizeof(double));
    scanf("%lf", &total);
    printf("Quantity: %d\n", quantity);
    scanf("%f", &price);
    printf("Price: %.3f\n", price);
    scanf("%lf", &total);
    printf("Total: %.2f\n", total);
    scanf(" %c", &grade);
    printf("Grade: %c\n", grade);
    scanf("%d", &quantity);
    return 0;

}


