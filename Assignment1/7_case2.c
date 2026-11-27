#include <stdio.h>

int main() {
	int a = 10;
	int b = 20;
	
	printf("-----Before Swap-----\n");
	printf("Value of A: %d\n", a);
	printf("Value of B: %d\n", b);
	
	a = a + b;
	b = a - b;
	a = a - b;
	
	printf("-----After Swap-----\n");
	printf("Value of A: %d\n", a);
	printf("Value of B: %d\n", b);
	
	return 0;
}
