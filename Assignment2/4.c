#include <stdio.h>

int main() {
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int res = 0;
    for (int i = 1; i * i <= num; i++) {
        if (num % i == 0) {
            res += i;
            if (i != num / i) {
                res += num / i;
            }
        }
    }
    res -= num;

    if (num == res) {
        printf("%d is a perfect number.\n", num);
    } else {
        printf("%d is not a perfect number.\n", num);
    }

    return 0;
}