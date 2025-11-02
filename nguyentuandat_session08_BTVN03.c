#include <stdio.h>
#include <math.h>

int main(){
	int arr a[5] = {3, 7, 8, 10, 5}, even_number = 0;
	int i;
	printf("Cac phan tu so chan trong mang la: ");
    for (i = 0; i < 5; i++){
	   if (arr a[i] % 2 == 0) {   
            printf("%d ", arr a[i]); 
            even_number = 1;               
    }
}
	if (!even_number) {               
        printf("\nMang khong chua so chan.");
    }

    return 0;
}
