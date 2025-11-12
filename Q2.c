
#include <stdio.h>

float evaluateStudent(int subject1, int subject2, int subject3) {
    float average = (subject1 + subject2 + subject3) / 3.0;

    if (average < 50) {
        printf("FAIL: Average below 50\n");
    } else if (subject1 < 40 || subject2 < 40 || subject3 < 40) {
        printf("FAIL: One or more subjects below 40\n");
    } else {
        printf("PASS\n");
    }

    return average;
}      

int main() {
    int subject1, subject2, subject3;

    printf("Enter marks for subject 1: ");
    scanf("%d", &subject1);
    printf("Enter marks for subject 2: ");
    scanf("%d", &subject2);
    printf("Enter marks for subject 3: ");
    scanf("%d", &subject3);

    float average = evaluateStudent(subject1, subject2, subject3);
    printf("Average marks: %.2f\n", average);

    return 0;
}