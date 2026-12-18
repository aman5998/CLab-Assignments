#include <stdio.h>

int main() {
    // S = 1+1/2 + 1/3 + ** + 1/n.
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    double res = 0;

    for (int i = 1; i <= n; i++) {
        res += 1.0/i;
    }

    printf("%lf\n", res);
    
    return 0;
}