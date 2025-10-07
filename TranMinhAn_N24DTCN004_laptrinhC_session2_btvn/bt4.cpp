#include <stdio.h>

int main() {
    int length = 8;
    int width = 5;
    int perimeter = 2 * (length + width);
    int area = length * width;
    printf("Chu vi hinh chu nhat: %d\n", perimeter);
    printf("Dien tich hinh chu nhat: %d\n", area);

    return 0;
}

