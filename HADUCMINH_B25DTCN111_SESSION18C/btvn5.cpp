#include<stdio.h>
void updateArr(int *ptr,int updateValue,int updateIndex){
	*(ptr+updateIndex)=updateValue;
}
void inMang(int *ptrArr,int size){
	for(int i=0;i<size;i++){
		printf("%d",*(ptrArr+i));
	}
	printf("\n");
}
int main(){
	int arr[]={1,2,3,4,5};
	int size=sizeof(arr)/sizeof(arr[0]);
	printf("Mang truoc khi cap nhat la \n");
	inMang(arr,size);
	
	printf("Cap nhat phan tu trong mang\n");
	updateArr(arr,36,3);
	
	printf("Mang sau khi cap nhat :\n");
	inMang(arr,size);
}
