// A payroll system needs tax calculation. Write a function that:
//  Takes gross income as input
//  Calculates tax using progressive rates:
// o $0-$20,000: 0% tax
// o $20,001-$50,000: 10% tax on amount over $20,000
// o Over $50,000: 20% tax on amount over $50,000 + 10% on $20,000-$50,000
// portion

// Returns both tax amount and net income

#include <stdio.h>
void calculateTax(float grossIncome, float *taxAmount, float *netIncome) {
    if (grossIncome <= 20000) {
        *taxAmount = 0.0;
    } else if (grossIncome <= 50000) {
        *taxAmount = (grossIncome - 20000) * 0.10;
    } else {
        *taxAmount = (30000 * 0.10) + ((grossIncome - 50000) * 0.20);
    }
    *netIncome = grossIncome - *taxAmount;
}
int main() {
    float grossIncome, taxAmount, netIncome;

    printf("Enter gross income: ");
    scanf("%f", &grossIncome);

    calculateTax(grossIncome, &taxAmount, &netIncome);

    printf("Tax Amount: $%.2f\n", taxAmount);
    printf("Net Income: $%.2f\n", netIncome);

    return 0;
}
