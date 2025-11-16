#include<stdio.h>

int main(){
	int a=5;
	int *b=&a;
	printf("Dia chi cua bien la:%d \n",&a);
	printf("Dia chi khi su dung con tro la:%d",b);
	printf("\nGia tri cua bien la khi su dung con tro la %d",*b);
	return 0;
}
