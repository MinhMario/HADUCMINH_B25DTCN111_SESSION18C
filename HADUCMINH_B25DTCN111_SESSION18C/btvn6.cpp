#include<stdio.h>

int findNemo(int *ptr,int n,int find){
	for(int i=0;i<n;i++){
		if(*(ptr+i)==find){
			return i;
		}
	}
	return -1;
}

int main(){
	int n;
	printf("Nhap so luong phan tu cho mang:");
	scanf("%d",&n);
	int arr[n];
	printf("Nhap mang");
	for(int i=0;i<n;i++){
		printf("Mang[%d]",i);
		scanf("%d",&arr[i]);
	}
	printf("Mang ban da nhap la:");
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	int find;
	printf("Nhap phan tu can tim");
	scanf("%d",&find);
	int vitri=findNemo(arr,n,find);
	if(vitri!=-1){
		printf("tim thay %d tai vi tri %d \n",find,vitri);
	}else{
		printf("Khong tim thay phan tu %d",find);
	}
}
