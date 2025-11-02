#include <stdio.h>

int main() {
    int n, i, x;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int a[n];

    for (i = 0; i < n; i++) {
        do {
            printf("Nhap a[%d]: ", i);
            scanf("%d", &x);
            if (x % 2 == 0) printf("Phai la so le!\n");
        } while (x % 2 == 0);
            a[i] = x;
    }

    printf("Mang vua nhap: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    
    return 0; 
}
