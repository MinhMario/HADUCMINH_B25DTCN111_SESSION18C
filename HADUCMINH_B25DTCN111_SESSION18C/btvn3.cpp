#include<stdio.h>
int sum(int *ptrA,int *ptrB,int *sum){
	*sum=*ptrA+*ptrB;
}
int main(){
	int num1=10;
	int num2=20;
	int kq=0;
	sum(&num1,&num2,&kq);
	printf("Tong cua 2 so la %d",kq);
}
