
#include <stdio.h>
float calculateRentalCost(int rentalDays, float kilometersDriven) {
    float baseRate = rentalDays * 40.0;
    float extraMileage = 0.0;
    float dailyAllowance = rentalDays * 100.0;

    if (kilometersDriven > dailyAllowance) {
        extraMileage = (kilometersDriven - dailyAllowance) * 0.25;
    }

    float totalCost = baseRate + extraMileage;

    if (rentalDays >= 7) {
        totalCost *= 0.90; 
    }

    return totalCost;
}
int main() {
    int rentalDays;
    float kilometersDriven;

    printf("Enter number of rental days: ");
    scanf("%d", &rentalDays);
    printf("Enter kilometers driven: ");
    scanf("%f", &kilometersDriven);

    float finalCost = calculateRentalCost(rentalDays, kilometersDriven);
    printf("Final rental cost: $%.2f\n", finalCost);

    return 0;
}
