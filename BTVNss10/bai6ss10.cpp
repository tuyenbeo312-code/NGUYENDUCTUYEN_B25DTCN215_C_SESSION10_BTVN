#include<stdio.h>
int main(){
	int i,j;
	int size;
	int tmp;
	int hoanDoi;// kiem tra xem co su hoan doi trong mang hay khong
	
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&size);
	
	int numbers[size];
	for(i = 0; i<size;i++){
		printf("Nhap vao phan tu cua mang: ");
		scanf("%d",&numbers[i]);
	}
	for(i=0; i<size-1;i++){
		hoanDoi = 0;//ban dau khong co su hoan doi nao
		
		for(j=0;j<size-1-i;j++){
			if(numbers[j]>numbers[j+1]){
				tmp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = tmp;
				hoanDoi = 1;//co su hoan doi
			}
		}
		if(hoanDoi == 0){//ko co su hoan doi,dung lai ngay lap tuc
			printf("Khong co su thay doi nao \n");
			break;
		}
		
	}
	printf("Mang sao khi sap xep theo thu tu tang dan la: \n");
	for(i=0; i<size;i++){
		printf("%d ",numbers[i]);
	}
}