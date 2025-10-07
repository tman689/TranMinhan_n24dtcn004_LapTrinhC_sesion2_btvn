#include <stdio.h>

int main() {
    short a = 10;                  // short: so nguyen nho, 2 byte, pham vi tu -32768 den 32767
    int b = 100;                   // int: so nguyen thong thuong, 4 byte, dung cho cac phep tinh thong thuong
    long c = 1000L;                // long: so nguyen lon hon int, 4 hoac 8 byte tuy he thong
    long long d = 10000LL;         // long long: so nguyen rat lon, it nhat 8 byte
    unsigned short e = 20;         // unsigned short: so nguyen duong nho, 2 byte, tu 0 den 65535
    unsigned int f = 200;          // unsigned int: so nguyen duong thong thuong, 4 byte
    unsigned long g = 2000UL;      // unsigned long: so nguyen duong lon hon int, 4 hoac 8 byte
    unsigned long long h = 20000ULL; // unsigned long long: so nguyen duong rat lon, it nhat 8 byte
    char i = 'A';                  // char: kieu ky tu, 1 byte, luu mot ky tu ASCII
    return 0;
}

