#include <stdio.h>

int main() {
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    if (num == 0) {
        printf("%d is a armstrong number.\n", num);
        return 0;
    }
    
    int total_digit = 0;
    int temp = num;
    
    while (temp) {
        total_digit++;
        temp = temp / 10;
    }

    temp = num;
    int res = 0;

    while (temp) {
        int n = temp % 10;
        // res += pow(n, total_digit);
        int powerVal = 1;
        for (int i = 0; i < total_digit; i++) {
            powerVal *= n;
        }
        res += powerVal;
        temp = temp / 10;
    }

    if (num == res) {
        printf("%d is a armstrong number.\n", num);
    } else {
        printf("%d is not a armstrong number.\n", num);
    }
    
    return 0;
}