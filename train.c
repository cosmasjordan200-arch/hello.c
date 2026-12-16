#include <stdio.h>
int main (void)
{
    int correctPin = 1234;
    int pin;
    int attempts = 0;
     while (attempts < 3)
     printf("Enter your pin: ");
     if (scanf("%d", &pin) !=1) {printf("invalid input.\n");
        return 1;}
        if(pin ==correctPin) {
            printf("Access granted.\n");
            return 0;
        }
            
            attempts++;
            printf("Incorrect pin. Attempts left: %d\n", 3 - attempts);
            printf("Card blocked.\n");
            return 0;
        
        }

