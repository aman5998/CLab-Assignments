#include <stdio.h>

int main() {
	int a, b, c;
	printf("Enter the numbers: ");
	scanf("%d %d %d", &a, &b, &c);
	
	if (a > b) {
		if (a > c) {
			printf("Largest of three number is: %d\n", a);
		} else {
			printf("Largest of three number is: %d\n", c);
		}
	} else {
		if (b > c) {
			printf("Largest of three number is: %d\n", b);
		} else {
			printf("Largest of three number is: %d\n", c);
		}
	}
	
	return 0;
}
