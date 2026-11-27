#include <stdio.h>

int main() {
	int a = 10;
	int b = 20;
	int temp; // third variable
	
	printf("-----Before Swap-----\n");
	printf("Value of A: %d\n", a);
	printf("Value of B: %d\n", b);
	
	temp = a;
	a = b;
	b = temp;
	
	printf("-----After Swap-----\n");
	printf("Value of A: %d\n", a);
	printf("Value of B: %d\n", b);
	
	return 0;
}
