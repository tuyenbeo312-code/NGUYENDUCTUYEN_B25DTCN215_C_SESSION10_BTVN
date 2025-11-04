#include <stdio.h>

int main() {
    int n, i, j, temp, minIndex;
    int value;

    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    
    for (i = 0; i < n; i++) {
   		printf("Nhap cac phan tu cua mang:");
   		scanf("%d", &a[i]);
   }

    int min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min);

    
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[minIndex]) {
                minIndex = j;
            }
        }
      
        temp = a[i];
        a[i] = a[minIndex];
        a[minIndex] = temp;
    }

   
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    
    printf("Nhap so can tim trong mang da sap xep: ");
    scanf("%d", &value);

    int left = 0, right = n - 1, mid;
    int found = -1;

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
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", value, found);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", value);

    return 0;
}