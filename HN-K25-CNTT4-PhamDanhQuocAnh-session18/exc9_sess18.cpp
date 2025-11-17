#include <stdio.h>

void themPhanTu(int arr[], int *n, int viTri, int giaTriMoi) {
    if (viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    // Dich chuyen cac phan tu tu viTri den cuoi mang sang phai
    for (int i = *n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[viTri] = giaTriMoi;
    (*n)++; // Tang kich thuoc mang
}

void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int a[100] = {1, 2, 3, 4, 5};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(a, n);

    // Them gia tri 10 vao vi tri 2 (index bat dau tu 0)
    themPhanTu(a, &n, 2, 10);

    printf("Mang sau khi them: ");
    inMang(a, n);

    return 0;
}

