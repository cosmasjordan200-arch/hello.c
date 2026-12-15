#include <stdio.h>
int main(void)
{
    float num1, num2;
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("\n--RESULTS---\n");
    printf("The Sum          : %.2f\n", num1 + num2);
    printf("The Difference   : %.2f\n", num1 - num2);
    printf("The Product      : %.2f\n", num1 * num2);
    printf("The Division     : %.2f\n", num1 / num2);
    printf("The Modulus      : %.d\n", (int)num1 % (int)num2);
    return 0;
}
    
