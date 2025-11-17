#include <stdio.h>

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

void themPhanTu(int *arr, int *n, int viTri, int giaTriMoi) {
    if (viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > viTri; i--)
        *(arr + i) = *(arr + i - 1);
    *(arr + viTri) = giaTriMoi;
    (*n)++;
}

void xoaPhanTu(int *arr, int *n, int viTri) {
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = viTri; i < *n - 1; i++)
        *(arr + i) = *(arr + i + 1);
    (*n)--;
}

void capNhatPhanTu(int *arr, int n, int viTri, int giaTriMoi) {
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    *(arr + viTri) = giaTriMoi;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n------------------- Quan ly danh sach so nguyen -------------------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Hien thi mang\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        int viTri, giaTri;
        switch (choice) {
            case 1:
                printf("Nhap vi tri can them: ");
                scanf("%d", &viTri);
                printf("Nhap gia tri can them: ");
                scanf("%d", &giaTri);
                themPhanTu(arr, &n, viTri, giaTri);
                break;
            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &viTri);
                xoaPhanTu(arr, &n, viTri);
                break;
            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &viTri);
                printf("Nhap gia tri moi: ");
                scanf("%d", &giaTri);
                capNhatPhanTu(arr, n, viTri, giaTri);
                break;
            case 4:
                printf("Mang hien tai: ");
                inMang(arr, n);
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 5);

    return 0;
}

