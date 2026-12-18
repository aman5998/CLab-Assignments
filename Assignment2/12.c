#include <stdio.h> 
#include <stdbool.h>

bool checkPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

void primeNumInRange(int num) {
    for (int i = 1; i <= num; i++) {
        bool ans = checkPrime(i);
        if (ans) printf("%d ", i);
    }
    printf("\n");
}

int main() {    
    int num;
    printf("Enter a positive number: ");
    scanf("%d", &num);

    bool ans = checkPrime(num);

    if (ans) printf("%d is a prime number.\n", num);
    else printf("%d is not a prime number.\n", num);

    primeNumInRange(num);
    
    return 0;
}