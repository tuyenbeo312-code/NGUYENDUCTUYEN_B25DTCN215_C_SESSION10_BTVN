#include<stdio.h>
int main(){
	
	int i;
	int size;
	int searchValue;
	int isExist = 0;  //Khong ton tai
	
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	
	int numbers[size];
	for(i=0; i<size; i++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	printf("Nhap vao gia tri can tim: ");
	scanf("%d",&searchValue);
	
	for(i=0; i<size;i++){
		if(numbers[i] == searchValue){
			isExist = 1;
			printf("Tim thay phan tu chi so %d co gia tri %d\n",i,searchValue);
			break;
		}
	}
	if(!isExist){
		printf("Khong tim thay phan tu co gia tri nay %d\n",searchValue);
	}
}