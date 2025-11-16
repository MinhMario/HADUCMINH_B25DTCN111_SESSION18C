#include<stdio.h>
#include<string.h>

int main(){
	char inputString[100];
	char reverseString[100];
	char *ptrInput=inputString;
	char *ptrReverse=reverseString;
	printf("Nhap vao mot chuoi: ");
    fgets(inputString, 100, stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    int n=strlen(ptrInput);
    for(int i=0;i<n;i++){
    	*(ptrReverse+i)=*(ptrInput+n-i-1);
	}
	*(ptrReverse+n)='\0';
	printf("Chuoi ban dau la :%s\n",ptrInput);
	printf("Chuoi sau khi dao la :%s",ptrReverse);
}
