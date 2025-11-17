#include <stdio.h>

void tinhTong(int *x, int *y, int *ketqua) {
    *ketqua = *x + *y;
}

int main() {
    int a = 7;
    int b = 3;
    int kq = 0;

    tinhTong(&a, &b, &kq);

    printf("Ket qua = %d\n", kq);

    return 0;
}

