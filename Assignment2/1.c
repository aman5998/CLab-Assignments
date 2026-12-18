#include <stdio.h>

int main() {
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int temp = num;
    int reverse_num = 0;

    while (temp) {
        int n = temp % 10;
        reverse_num = reverse_num * 10 + n;
        temp = temp / 10;
    }

    if (num == reverse_num) {
        printf("%d is a palindrome number.\n", num);
    } else {
        printf("%d is not a palindrome number.\n", num);
    }

    return 0;
}