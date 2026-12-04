#include <stdio.h>

int main() {
    int num;
    printf("Enter three digits number: ");
    scanf("%d", &num);

    if (num < 100 || num > 999) {
        printf("Invalid number, please enter a three digit number.\n");
        return 0;
    }

    int vec[3] = {0, 0, 0};

    for (int i = 2; i >= 0; i--) {
        vec[i] = num % 10;
        num = num / 10;
    }

    if (vec[0] + vec[2] == 2 * vec[1]) {
        printf("Sum of first and last digit sum is equal to twice of third digit\n");
    } else {
        printf("Sum of first and last digit sum is not equal to twice of third digit\n");
    }

    
    return 0;
}