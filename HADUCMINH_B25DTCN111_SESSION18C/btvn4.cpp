#include<stdio.h>
void inMang(int *ptrArr,int size){
	for(int i=0;i<size;i++){
		printf("%d",*(ptrArr+i));
	}
	printf("\n");
}
int main(){
	int arr[]={1,2,3,4,5};
	int size=sizeof(arr)/sizeof(arr[0]);
	inMang(arr,size);
}
