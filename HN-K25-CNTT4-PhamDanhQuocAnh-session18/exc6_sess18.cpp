#include <stdio.h>

int timKiem(int arr[], int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == giaTri) {
            return i; // Tra ve vi tri neu tim thay
        }
    }
    return -1; // Khong tim thay
}

int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int n = 6;
    int giaTriCanTim = 7;

    int viTri = timKiem(a, n, giaTriCanTim);

    if (viTri != -1)
        printf("%d\n", viTri);
    else
        printf("Khong tim thay\n");

    return 0;
}

