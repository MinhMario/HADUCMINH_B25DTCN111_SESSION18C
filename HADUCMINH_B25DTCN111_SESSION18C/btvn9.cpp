#include<stdio.h>
void add(int arr[],int *n,int index,int value){
	  if(index < 0 || index > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
	for(int i=*n;i>=index;i--){
		arr[i]=arr[i-1];
	}
	arr[index]=value;
	(*n)++;
}
void printValue(int arr[], int n) {
    printf("\nChi so: ");
    for(int i = 0; i < n; i++) {
        printf("%3d ", i);
    }
    printf("\nGia tri:");
    for(int i = 0; i < n; i++) {
        printf("%3d ", arr[i]);
    }
    printf("\n");
}
int main(){
	int arr[]={1,2,3,4,5};int n=sizeof(arr)/sizeof(arr[0]);
	int updateIndex;
	printf("Nhap vao chi so can cap nhat:\n");
	scanf("%d",&updateIndex);
	int updateValue;
	printf("Nhap vao gia tri can cap nhat:\n");
	scanf("%d",&updateValue);
	printf("Mang hien tai:");
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	add(arr,&n,updateIndex,updateValue);
	printValue(arr,n);
}
