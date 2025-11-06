#include <stdio.h>
/* NAME : VICTOR GICHOMO 
REG NO: CT101/G/26447/25
DESCRIPTION : CAT2_Q2
DATE : 6/11/2025 */
int main()
 {
    float hours, rate, grossPay, tax, netPay;

    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculating  gross pay
    if (hours > 40)
        grossPay = (40 * rate) + ((hours - 40) * rate * 1.5);
    else
        grossPay = hours * rate;

    // Calculating  tax
    if (grossPay <= 600)
        tax = 0.15 * grossPay;
    else
        tax = (0.15 * 600) + (0.20 * (grossPay - 600));

    // Net pay
    netPay = grossPay - tax;

    printf("\nGross Pay: $%.2f", grossPay);
    printf("\nTaxes: $%.2f", tax);
    printf("\nNet Pay: $%.2f\n", netPay);

    return 0;
}