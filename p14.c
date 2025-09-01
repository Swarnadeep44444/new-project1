#include <stdio.h>

int main() {
    int i;
    float numbers[10], sum = 0.0, mean;

    printf("Enter 10 numbers:\n");
    for(i = 0; i < 10; i++) {
        scanf("%f", &numbers[i]);
        sum += numbers[i];
    }

    mean = sum / 10;

    printf("Sum = %.2f\n", sum);
    printf("Mean = %.2f\n", mean);

    return 0;
}