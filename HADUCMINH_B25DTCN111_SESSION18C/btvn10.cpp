#include<stdio.h>
void deleteArr(int arr[],int *n,int deleteIndex){
	 if(deleteIndex < 0 || deleteIndex > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
	for(int i=deleteIndex;i<*n;i++){
		arr[i]=arr[i+1];
	}
	(*n)--;
}
void print(int arr[],int n){
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
}
int main(){
	int arr[]={1,2,3,4,5,6,7,8,9};
	int n=sizeof(arr)/sizeof(arr[0]);
	int deleteIndex;
	printf("Nhap chi so can xoa");
	scanf("%d",&deleteIndex);
	deleteArr(arr,&n,deleteIndex);
	print(arr,n);
}
