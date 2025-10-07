#include<stdio.h>

int main() {
	int number = 12345;
	int a, b, c, d, e;
	int result;
	
	e = number / 10000;
	d = (number / 1000) % 10;
	c = (number / 100) % 10;
	b = (number / 10) % 10;
	a = number % 10;
	result = a*10000 + b*1000 + c*100 + d*10 + e;
	
	printf("Chu so dao nguoc la: %d", result);
	
	return 0;
}
