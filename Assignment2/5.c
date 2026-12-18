#include <stdio.h>
#include <limits.h>

int main() {
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    while (num) {
        int n = num % 10;
        if (n > largest) {
            secondLargest = largest;
            largest = n;
        } else if (n > secondLargest) {
            secondLargest = n;
        }
        num = num / 10;
    }

    printf("%d is the second largest digit in the given integer value.\n", secondLargest);

    return 0;
}