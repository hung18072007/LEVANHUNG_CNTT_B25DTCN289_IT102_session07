#include<stdio.h>

int main(){
	int m,n,i,u;
	printf("Moi ban nhap so n:");
	scanf("%d",&m);
	printf("Moi ban nhap so m:");
	scanf("%d",&n);
	if(m==n){
		printf("Loi vi neu chieu dai va chieu rong bang nhau thi khong phai la hinh chu nhat");
		return 0;
	}
	for(i=1;i<=m;i++){
		for(u=1;u<=n;++u){
			printf(" * ");
		}
		printf("\n");
	}
}

