#include <stdio.h>

int main(){
   

    // 1. Khai bao bien
    int left, right, mid;
    int searchValue;

    // 2. Khoi tao mang tang dan
    int numbers[] = {1, 3, 5, 6, 7, 8, 9};
    int size = sizeof(numbers) / sizeof(int);

    // 3. nhap gia tri can tim
    printf("Nhap gia tri can tim: ");
    scanf("%d", &searchValue);

    // 4. Binary Search
    left = 0;
    right = size - 1;  

    while (left <= right) {
        mid = left + (right - left) / 2; 

        if (numbers[mid] == searchValue) {
            printf("Phan tu co chi so %d co gia tri bang %d\n", mid, searchValue);
            return 0; 
        }

        if (searchValue > numbers[mid]) {
            left = mid + 1;  
        } else {
            right = mid - 1;
        }
    }

    
    printf("Khong tim thay phan tu co gia tri bang %d\n", searchValue);

    return 0;
}
