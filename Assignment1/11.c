#include <stdio.h>

int main() {
	int p, r, n;
	float SI; 
	
	printf("Enter Principle Amount: ");
	scanf("%d", &p);
	
	printf("Enter Rate of Interest: ");
	scanf("%d", &r);
	
	printf("Enter Number of Years: ");
	scanf("%d", &n);
	
	SI = (p * r * n) / 100.0;
	
	printf("Simple Interest: %.2f%%\n", SI);
	
	return 0;
}
