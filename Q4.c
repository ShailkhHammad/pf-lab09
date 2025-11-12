
#include <stdio.h>
float calculateShipping(float orderAmount, float packageWeight) {
    float shippingCost = 0.0;

    if (orderAmount > 100.0) {
        shippingCost = 0.0;
    } else {
        if (packageWeight < 2.0) {
            shippingCost = 10.0;
        } else if (packageWeight <= 5.0) {
            shippingCost = 15.0;
        } else {
            shippingCost = 20.0;
        }
    }

    return orderAmount + shippingCost;
}
int main() {
    float orderAmount, packageWeight;

    printf("Enter order amount: ");
    scanf("%f", &orderAmount);
    printf("Enter package weight (kg): ");
    scanf("%f", &packageWeight);

    float totalCost = calculateShipping(orderAmount, packageWeight);
    printf("Total cost including shipping: $%.2f\n", totalCost);

    return 0;
}
