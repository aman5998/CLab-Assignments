#include <stdio.h>

void getLargestNumber(int a, int b, int c) {
    if (a > b) {
        if (a > c) {
            printf("%d is the largest number.\n", a);
        } else {
            printf("%d is the largest number.\n", c);
        }
    } else {
        if (b > c) {
            printf("%d is the largest number.\n", b);
        } else {
            printf("%d is the largest number.\n", c);
        }
    }
}

void getSmallestNumber(int a, int b, int c) {
    if (a < b) {
        if (a < c) {
            printf("%d is the smallest number.\n", a);
        } else {
            printf("%d is the smallest number.\n", c);
        }
    } else {
        if (b < c) {
            printf("%d is the smallest number.\n", b);
        } else {
            printf("%d is the smallest number.\n", c);
        }
    }
}

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    getLargestNumber(a, b, c);
    getSmallestNumber(a, b, c);

    return 0;
}