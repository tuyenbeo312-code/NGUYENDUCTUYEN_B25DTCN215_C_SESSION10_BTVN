#include <stdio.h>

int main() {
    int n, i, j, temp, value;
    
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    
   	for (i = 0; i < n; i++) {
   		printf("Nhap cac phan tu cua mang:");
   		scanf("%d", &a[i]);	
    }

    
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    
    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

   
    printf("Nhap phan tu can tim: ");
    scanf("%d", &value);

    int left = 0, right = n - 1, mid, found = -1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == value) {
            found = mid;
            break;
        } else if (a[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found != -1)
        printf("Chi so cua phan tu can tim: %d\n", found);
    else
        printf("Khong tim thay phan tu trong mang.\n");

    return 0;
}