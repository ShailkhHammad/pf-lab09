
#include <stdio.h>
int analyzeTemperature(float currentTemp) {
    if (currentTemp > 35.0) {
        printf("HEAT ALERT\n");
        return 1;
    } else if (currentTemp < 10.0) {
        printf("COLD ALERT\n");
        return 2;
    } else if (currentTemp >= 15.0 && currentTemp <= 25.0) {
        printf("COMFORT ZONE\n");
        return 3;
    } else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main() {
    float currentTemp;

    printf("Enter current room temperature in Celsius: ");
    scanf("%f", &currentTemp);

    int alertCode = analyzeTemperature(currentTemp);
    printf("Alert Code: %d\n", alertCode);

    return 0;
}
