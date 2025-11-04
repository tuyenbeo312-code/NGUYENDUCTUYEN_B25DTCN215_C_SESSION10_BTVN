#include <stdio.h>

int main() {
    int n, i, j, id, temp;

    
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int price[n]; 

    
    for (i = 0; i < n; i++) {
   		printf("Nhap gia cua tung san pham:");
   		scanf("%d", &price[i]);
   }
	   

   
    printf("Nhap ma san pham can tim (ID): ");
    scanf("%d", &id);

    
    if (id >= 0 && id < n) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, price[id]);
    } else {
        printf("Khong ton tai san pham voi ma ID %d\n", id);
        return 0;
    }

   
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }
    }

   
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", price[i]);
    }

    return 0;
}