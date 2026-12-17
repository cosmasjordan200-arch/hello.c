#include <stdio.h>
#define PRICE_PER_KG = 4500
int main(void)
{
    int Kilograms, cash, cost, change;
    printf("Enter weight in kilograms: ");
    scanf("%d", &Kilograms);
    printf("Enter cash amount: ");
    scanf("%d", &cash);
    cost = Kilograms * 5;
    change = cash - cost;
    printf("Cost: %d\n", cost);
    printf("Change: %d\n", change);
    return 0;
}
