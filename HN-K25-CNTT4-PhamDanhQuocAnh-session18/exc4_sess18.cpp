#include <stdio.h>

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int a[] = {1, 5, 7, 9, 3};
    int n = 5;

    inMang(a, n);

    return 0;
}

