#include <stdio.h>

int main() 
{
	printf("size of int: %zu bytes\n", sizeof(int));
	printf("size of char: %zu bytes\n", sizeof(char));
	printf("size of short: %zu bytes\n", sizeof(short));
	printf("size of float: %zu bytes\n", sizeof(float));
	printf("size of double: %zu bytes\n", sizeof(double));
	printf("size of long: %zu bytes\n", sizeof(long));
	printf("size of long long: %zu bytes\n", sizeof(long long));

	return 0;
}

