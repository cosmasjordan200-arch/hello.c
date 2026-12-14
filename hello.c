#include <stdio.h>
int main (void)
{
    char choice;
    printf("Choose a difficulty level(E for easy and H for hard): ");
    scanf(" %c", &choice);
    printf("You choice: %c\n", choice);

    int items;
    float price_per_item;

    printf("How many items: ");
    scanf("%d", &items);

    printf("Price per item: ");
    scanf("%f", &price_per_item);

    printf("Total cost: %.2f\n", items * price_per_item);
    return 0;


}
