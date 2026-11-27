#include <stdio.h>

int main() 
{
	int a, b, c;
	printf("Enter the numbers: ");
	scanf("%d %d %d", &a, &b, &c);
	
	float avg = (a + b + c) / 3.0;
	printf("Average of three numbers is: %.2f\n", avg);

	return 0;
	
}
