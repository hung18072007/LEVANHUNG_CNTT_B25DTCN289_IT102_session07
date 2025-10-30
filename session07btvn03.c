#include<stdio.h>

int main(){
	int n,temp,reverse=0;
	printf("Moi ban nhap so duong n:");
	scanf("%d",&n);
	if(n<0){
		printf("Loi");
		printf("Moi ban nhap so nguyen duong:");
		return 0;
	}
	temp=n;
	while(temp!=0){
		int digit=temp%10;
		reverse=reverse*10+digit;
		temp=temp/10;
	}
    if(n==reverse){
    	printf(" %d  la so doi xung",reverse);
	} else{
		printf(" %d  khong phai la so doi xung",reverse);
	}
}

