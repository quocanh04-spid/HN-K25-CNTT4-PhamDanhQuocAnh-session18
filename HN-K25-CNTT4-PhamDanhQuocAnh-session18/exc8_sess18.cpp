#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0'; // Xoa newline

    int len = strlen(inputString);
    char *pStart = inputString;
    char *pEnd = reverseString + len - 1;

    for (int i = 0; i < len; i++) {
        *pEnd = *(pStart + i);
        pEnd--;
    }
    reverseString[len] = '\0'; // Ket thuc chuoi

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

