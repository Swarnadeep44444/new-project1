#include <stdio.h>

int main() {
    int n, i, sum = 0, num = 2;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        sum += num;
        num += 2;
    }

    printf("Sum of first %d even numbers is: %d\n", n, sum);

    return 0;
}