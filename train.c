#include <stdio.h>

int main(void)
{
    int correctPin = 1234;     /* for practice only: real systems never store PINs in plain text */
    int pin;
    int attempts = 0;

    while (attempts < 3) {
        printf("Enter PIN: ");
        if (scanf("%d", &pin) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (pin == correctPin) {
            printf("Access granted\n");
            return 0;
        }

        attempts++;
        printf("Wrong PIN. Attempts left: %d\n", 3 - attempts);
    }

    printf("Card blocked\n");
    return 0;
}
