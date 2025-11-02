#include <stdio.h>

int main() {
    int a[5] = {3, 7, 10, 5, 12}; 
    int i, dem = 0;

    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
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

