#include <stdio.h>

int main() {
    int x = 10;     // Bien kieu nguyen thuy
    int *ptr = &x;  // Con tro tro den bien x

    // In ra gia tri cua bien
    printf("Gia tri cua x: %d\n", x);
    printf("Gia tri cua x (qua con tro): %d\n", *ptr);

    // In ra dia chi cua bien
    printf("Dia chi cua x (toan tu &): %p\n", &x);
    printf("Dia chi cua x (qua con tro): %p\n", ptr);

    return 0;
}

