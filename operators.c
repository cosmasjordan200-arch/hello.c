#include <stdio.h>
int main(void)
{
    float num1, num2;
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("\n--RESULTS---\n");
    printf("The Sum          : %d\n", (int)(num1 + num2));
    printf("The Difference   : %d\n", (int)(num1 - num2));
    printf("The Product      : %d\n", (int)(num1 * num2));
    printf("The Division     : %.2f\n", num1 / num2);
    printf("The Modulus      : %d\n", (int)num1 % (int)num2);



    int a =10;
    a += 5;
    printf("The sum: %d\n", a);
    a-= 3;
    printf("The difference: %d\n", a);
    a*= 2;
    printf("The product: %d\n", a); 
    a/= 4;
    printf("The division: %d\n", a);
    return 0;
}

