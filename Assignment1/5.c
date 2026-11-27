#include <stdio.h>

int main() {
	int a = 5, b = 6, z = a++ + b++;
	printf("First Expression Result: %d\n", z);
	
	a = 5, b = 6, z = a++ + --b;
	printf("Second Expression Result: %d\n", z);
	
	a = 5, z = a++ + ++a;
	printf("Third Expression Result: %d\n", z);

	return 0;
}
