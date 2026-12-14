#include <stdio.h>
int main (void)
{
    char choice;
    printf("Choose a difficulty level(E for easy and H for hard): ");
    scanf(" %c", &choice);
    printf("You choice: %c\n", choice);
    return 0;
}
