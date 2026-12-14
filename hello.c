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

    int age;

    printf("How old are you? ");
    scanf("%d", &age);
        if (age >= 18) 
        {printf("You are an adult.\n");}
        else
        {printf("You are a minor.\n");}

        int first,second;

        printf("Enter first number: ");
        scanf("%d", &first);
        printf("Enter second number: ");
        scanf("%d", &second);
        printf("Sum: %d\n", first + second);

        float celsius;
        printf("Enter temperature in Celsius: ");
        scanf("%f", &celsius);
        float fahrenheit = (celsius * 9 / 5) + 32;
        printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);

        int length, width;
        printf("Enter length and width of rectangle: ");
        scanf("%d %d", &length, &width);
        printf("Area of rectangle: %d\n", length * width);
        printf("Perimeter of rectangle: %d\n", 2 * (length + width));
        




    return 0;


}
