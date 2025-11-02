#include <stdio.h>

int main() {
    int n, i;
    int a[100]; 
    int dem = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac phan tu chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            dem++;
        }
    }
    if (dem == 0) {
        printf("\nMang khong chua so chan.");
    }

    return 0;
}

