#include<stdio.h>

int main() {
	int number = 12345;
	int a, b, c, d, e;
	int sum;
	
	a = number / 10000;
	b = (number / 1000) % 10;
	c = (number / 100) % 10;
	d = (number / 10) % 10;
	e = number % 10;
	sum = a + b + c + d + e;
	
	printf("Tong cac chu so la: %d", sum);
	
	return 0;
}
