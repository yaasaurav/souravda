#include <stdio.h>

int main() {
    int marks[5];
    int i, sum = 0, max;

    // Input marks
    printf("Enter marks of 5 students:\n");

    for(i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
    }

    // Sum
    for(i = 0; i < 5; i++) {
        sum += marks[i];
    }

    float avg = sum / 5.0;

    // Max
    max = marks[0];

    for(i = 1; i < 5; i++) {
        if(marks[i] > max) {
            max = marks[i];
        }
    }

    // Output
    printf("\nTotal = %d", sum);
    printf("\nAverage = %.2f", avg);
    printf("\nHighest = %d", max);

    return 0;
}
