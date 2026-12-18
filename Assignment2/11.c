#include <stdio.h>

int fib(int n, int *dp) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    if (dp[n] != -1) return dp[n];
    return dp[n] = fib(n - 1, dp) + fib(n - 2, dp);
}

int main() {
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    
    int dp[n + 1];
    for (int i = 0; i <= n; i++) {
        dp[i] = -1;
    }

    for (int i = 0; i <= n; i++) {
        int num = fib(i, dp);
        printf("%d ", num);
    }
    printf("\n");

    return 0;
}