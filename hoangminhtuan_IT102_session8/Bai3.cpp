#include <stdio.h>

int main() {
    int arr[5] = {1, 7, 9, 3, 5}; 
    int i, coChan = 0;

    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coChan = 1;
        }
    }

    if (coChan == 0) {
        printf("\nMang khong chua so chan.");
    }

    return 0;
}

