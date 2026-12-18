#include <stdio.h>

int main() {
    // S = 12 + 22+32 4 . + n².
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    long long res = 0;

    for (int i = 1; i <= n; i++) {
        res += (long long)i * i;
    }
    
    printf("%lld\n", res);

    return 0;
}