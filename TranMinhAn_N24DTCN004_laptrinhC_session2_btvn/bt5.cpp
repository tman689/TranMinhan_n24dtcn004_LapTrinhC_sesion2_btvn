#include <stdio.h>

int main() {
    int a = 5; 
    int b = 8;
    float c = 3.5;
    float tong_float = a + b + c;
    int tong_int = a + b + (int)c;
    printf("Tong cua 3 so (float): %.2f\n", tong_float);
    printf("Tong phan nguyen cua 3 so (int): %d\n", tong_int);

    return 0;
}

