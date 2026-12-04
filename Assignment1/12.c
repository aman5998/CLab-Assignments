#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    double ans1, ans2, D;

    printf("Enter three values: ");
    scanf("%d %d %d", &a, &b, &c);

    D = b * b - (4 * a * c);

    if (D > 0) {
        ans1 = (-b + sqrt(D)) / (2.0 * a);
        ans2 = (-b - sqrt(D)) / (2.0 * a);
        printf("First root = %lf\n", ans1);
        printf("Second root = %lf\n", ans2);
    } else if (D == 0) {
        ans1 = - b / (2.0 * a);
        printf("Both roots are equal = %lf\n", ans1);
    } else {
        printf("No real root exits\n");
    }
    
    return 0;
}