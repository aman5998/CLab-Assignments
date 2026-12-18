#include <stdio.h>
#include <math.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;

    int x = 0;
    int binary = 0;

    while (temp) {
        int r = temp % 2;
        binary = pow(10, x++) * r + binary;
        temp /= 2;
    }

    printf("%d\n", binary);
    
    return 0;
}