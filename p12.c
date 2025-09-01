#include <stdio.h>

int main() {
    int n, i;

    printf("Enter how many times you want to print your name: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("YourName\n"); 
    }

    return 0;
}