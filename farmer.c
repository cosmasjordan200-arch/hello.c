/* ICT 1202 Session 7 - Planting Advisor
 * Rainfall: we chose an else-if ladder, because rainfall is a range of numbers.
 * Crop: we chose a switch, because the crop code is one exact number (1 to 4).
 * Why: each tool fits the kind of decision we are making.
 */

#include <stdio.h>

int main(void)
{
    int rainfall;   /* rainfall in mm */
    int crop;       /* crop code: 1, 2, 3 or 4 */
    int result;     /* did scanf read a number? 1 = yes, 0 = no */

    /* STEP 1: ask for rainfall */
    printf("Enter last week's rainfall in mm: ");
    result = scanf("%d", &rainfall);

    /* Bad input: not a number, or outside 0 to 300 */
    if (result != 1 || rainfall < 0 || rainfall > 300) {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 0;   /* stop the program */
    }

    /* STEP 2: ask for the crop code */
    printf("Enter crop code (1=Maize, 2=Beans, 3=Coffee, 4=Matooke): ");
    result = scanf("%d", &crop);

    /* Bad input: not a number, or not 1 to 4 */
    if (result != 1 || crop < 1 || crop > 4) {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 0;   /* stop the program */
    }

    /* STEP 3: rainfall advice (else-if ladder) */
    if (rainfall <= 9) {
        printf("Too dry: do not plant. Water young plants.\n");
    } else if (rainfall <= 24) {
        printf("Light rain: plant only if you can water.\n");
    } else if (rainfall <= 60) {
        printf("Good rain: plant now.\n");
    } else {
        printf("Heavy rain: wait, and clear the drainage.\n");
    }

    /* STEP 4: crop tip (switch) */
    switch (crop) {
        case 1:
            printf("Tip: weed the maize after 3 weeks.\n");
            break;
        case 2:
            printf("Tip: beans must not stand in water.\n");
            break;
        case 3:
            printf("Tip: mulch around the coffee trees.\n");
            break;
        case 4:
            printf("Tip: remove extra matooke suckers.\n");
            break;
    }

    return 0;
}