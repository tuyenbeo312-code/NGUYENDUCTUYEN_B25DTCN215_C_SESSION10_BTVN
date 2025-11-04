#include <stdio.h>

int main() {
    int n, i; 
    int size; 
    int x; 
    int found = 0; 

    printf("Nhap so phan tu cua mang: ");// nhap so phan tu cua mang
    scanf("%d", &size);

	int arr[size];
   	for ( i = 0; i < size; i++) {
   	 	printf("Nhap cac phan tu cua mang: ");//nhap tung phan tu cua mang
        scanf("%d", &arr[i]);
   }
   
    printf("Nhap so can tim: ");//nhap so can timf
    scanf("%d", &x);

    //dung thuat toan tim kiem tuyen tinh
    for ( i = 0; i < size; i++) {
        if (arr[i] == x) {
            printf("Tim thay gia tri %d tai vi tri chi so %d\n",x, i);
            found = 1;
            break; 
        }
    }

    if (found == 0) {
        printf("Khong tim thay \n");
    }

    return 0;
}
