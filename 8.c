#include <stdio.h>

int main() {
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("Choose any number between 1-5 to perform particular operations: ");

    int n;
    scanf("%d", &n);

    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (n)
    {
    case 1:
        printf("%d + %d = %d\n", a, b, a + b);
        break;
    case 2:
        printf("%d - %d = %d\n", a, b, a - b);
        break;
    case 3:
        printf("%d * %d = %d\n", a, b, a * b);
        break;
    case 4:
        printf("%d / %d = %d\n", a, b, a / b);
        break;
    case 5:
        printf("%d %% %d = %d\n", a, b, a % b);
        break;
    default:
        printf("Invalid Operation! Please choose between valid range 1-5.\n");
    }

    return 0;
}