#include <stdio.h>

int main() {
    double centigrade, fahrenheit;

    printf("1. Centigrade to Fahrenheit\n");
    printf("2. Fahrenheit to Centigrade\n");
    
    int select = -1;
    printf("Enter you choice: ");
    scanf("%d", &select);

    if (select == 1) {
        printf("Enter temperature in centigrade: ");
        scanf("%lf", &centigrade);
        fahrenheit = (centigrade * 9.0 / 5.0) + 32.0;
        printf("%.2lf Celcius = %.2lf Fahrenheit\n", centigrade, fahrenheit);
    } else if (select == 2) {
        printf("Enter temperature in fahrenheit: ");
        scanf("%lf", &fahrenheit);
        centigrade = (fahrenheit - 32.0) * 5.0 / 9.0;
        printf("%.2lf Fahrenheit = %.2lf Celcius\n", fahrenheit, centigrade);
    } else {
        printf("Invalid option. Please select from 1 and 2.");
    }
    
    return 0;
}