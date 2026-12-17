#include <stdio.h>

#define ROLEX_PRICE 2000
#define EGG_PRICE   500
#define PACKING     200

int main(void)
{
    int rolex, eggs, takeaway;
    int rolexCost, eggCost, packingCost, total;

    printf("Number of rolex: ");
    scanf("%d", &rolex);

    printf("Number of extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d", &takeaway);

    /* No if needed: takeaway is 1 or 0, so takeaway * PACKING is 200 or 0 */
    rolexCost   = rolex * ROLEX_PRICE;
    eggCost     = eggs * EGG_PRICE;
    packingCost = takeaway * PACKING;
    total       = rolexCost + eggCost + packingCost;

    printf("\n===== MAMA SARAH'S ROLEX =====\n");
    printf("Rolex (%d x %d):      UGX %d\n", rolex, ROLEX_PRICE, rolexCost);
    printf("Extra eggs (%d x %d): UGX %d\n", eggs, EGG_PRICE, eggCost);
    printf("Packing:              UGX %d\n", packingCost);
    printf("------------------------------\n");
    printf("TOTAL:                UGX %d\n", total);

    return 0;
}
