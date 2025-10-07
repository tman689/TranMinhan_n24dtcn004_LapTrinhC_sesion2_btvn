#include<stdio.h>
#include<math.h>

int main() {
	int a = 5;
	int b = 7;
	int c = 3;
	float A;
	
	A = (a*a*a) + (b*b) + (2*c) + sqrt(a+b-c);
	
	printf("Ket qua cua bieu thuc A la: %d", A);

	return 0;
}
	
	
