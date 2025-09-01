#include <stdio.h>

int main() {
    int i, code;
    int boys = 0, girls = 0;

    printf("Enter sex code for 50 students (1 for boy, 2 for girl):\n");

    for(i = 0; i < 50; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &code);

        if(code == 1) {
            boys++;
        } else if(code == 2) {
            girls++;
        } else {
            printf("Invalid code. Please enter 1 for boy or 2 for girl.\n");
            i--; // repeat this input
        }
    }

    printf("Number of boys: %d\n", boys);
    printf("Number of girls: %d\n", girls);

    return 0;
}