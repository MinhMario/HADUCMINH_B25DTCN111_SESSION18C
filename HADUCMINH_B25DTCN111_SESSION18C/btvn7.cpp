#include<stdio.h>
void sort(int *arr, int n) {
    int i, j, temp;
    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-i-1; j++) {
            if(*(arr + j) > *(arr + j + 1)) {
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}
void print(int *ptr,int n){
	for(int i=0;i<n;i++){
		printf("%d",*(ptr+i));
	}
	printf("\n");
}
int main(){
	int n;
	printf("Nhap so luong mang : ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Mang[%d]",i);
		scanf("%d",&arr[i]);
	}
	printf("Mang da nhap la:");
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	sort(arr,n);	printf("\n");
	print(arr,n);

}
			
