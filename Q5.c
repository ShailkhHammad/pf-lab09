
#include <stdio.h>

float calculateBill(float foodCost, int numberOfPeople) {
    float tax = foodCost * 0.08;
    float tip ; 
    if(foodCost > 50.0){
       tip = foodCost * 0.15;
     }else{ 
        tip = foodCost * 0.10;
    }
    float serviceCharge = 0.0;
    if (numberOfPeople > 6)  {
        serviceCharge = foodCost * 0.05;
    } 

    return foodCost + tax + tip + serviceCharge;
}

int main() {
    float foodCost;
    int numberOfPeople;

    printf("Enter total food cost: ");
    scanf("%f", &foodCost);
    printf("Enter number of people: ");
    scanf("%d", &numberOfPeople);

    float totalBill = calculateBill(foodCost, numberOfPeople);
    printf("Total bill amount: $%.2f\n", totalBill);

    return 0;
}