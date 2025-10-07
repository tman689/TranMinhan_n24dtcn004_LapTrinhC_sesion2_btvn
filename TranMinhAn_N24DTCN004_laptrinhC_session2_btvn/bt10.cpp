#include <stdio.h>
#include <math.h>

int main() {
    int a = 3, b = 4, c = 2;
    float S;

    S = sqrt(a * a + b * b) / (c + 1) + (float)a * b / c - sqrt(fabs(a - b) + c * c);

    printf("Gia tri cua S la: %.2f", S);

    return 0; 
}

