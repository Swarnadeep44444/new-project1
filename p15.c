#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *numbers, sum = 0.0, mean;

    // Get the number of values
    printf("Enter the number of values: ");
    scanf("%d", &n);

    // Dynamically allocate memory for n values
    numbers = (float*) malloc(n * sizeof(float));
    if(numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%f", &numbers[i]);
        sum += numbers[i];
    }

    mean = sum / n;

    printf("Sum = %.2f\n", sum);
    printf("Mean = %.2f\n", mean);

    free(numbers);

    return 0;
}