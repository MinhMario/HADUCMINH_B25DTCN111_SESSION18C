#include<stdio.h>
void swap(int *ptrA,int *ptrB){
	int temp=*ptrA;
	*ptrA=*ptrB;
	*ptrB=temp;
}
int main(){
	int a=5,b=10;
	swap(&a,&b);
	printf("Gia tri cua bien a la %d va bien b la %d",a,b);
}
