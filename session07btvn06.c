#include<stdio.h>

int main(){
	int n,temp,reverse=0,digit;
	printf("Moi ban nhap so n:");
	scanf("%d",&n);
	temp=n;
	while(n>0){
		digit=n%10;
		reverse=reverse*10+digit;
		n=n/10;
	}
	printf("So dao nguoc cua %d la %d",temp,reverse);

}

