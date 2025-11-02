#include <stdio.h>

int main() {
    int n, arr[n];
	int i; 	
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nCac phan tu trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

