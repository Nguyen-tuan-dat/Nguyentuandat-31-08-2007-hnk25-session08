#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nCac phan tu vua nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    int coSoNguyenTo = 0;

    for (int i = 0; i < n; i++) {
        int x = arr[i];
        if (x < 2) continue; 

        int laNguyenTo = 1; 
        for (int j = 2; j <= sqrt(x); j++) {
            if (x % j == 0) {
                laNguyenTo = 0;
                break;
            }
        }

        if (laNguyenTo) {
            printf("%d ", x);
            coSoNguyenTo = 1;
        }
    }

    if (!coSoNguyenTo)
        printf("Khong co so nguyen to nao trong mang.");

    return 0;
}
