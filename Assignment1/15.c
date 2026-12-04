#include <stdio.h>
#

int main() {
    char digits[10][10] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};

    int num;
    printf("Enter three digit number: ");
    scanf("%d", &num);

    if (num < 99 || num > 999) {
        printf("Invalid Range, Please Enter a valid three digit number.\n");
        return 0;
    }

    int reverse;
    
    // reverse the number 
    while (num) {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }

    for (int i = 0; i < 3; i++) {
        int digit = reverse % 10;
        printf("%s ", digits[digit]);
        reverse = reverse / 10;
    }

    return 0;
}