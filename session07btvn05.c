#include<stdio.h>
#include<math.h>

int main(){
	int n,so_ban_dau,tong_lap_phuong=0,so_armstrong,so;
	printf("Moi ban nhap so n:");
	scanf("%d",&n);
	so_ban_dau=n;
	while(n>0){
		so=n%10;
	    tong_lap_phuong+=pow(so,3);
	    n/=10;
	}
	if(tong_lap_phuong==so_ban_dau){
		printf("Day la so armstrong");
	} else{
		printf("Day khong phai la so armstrong");
	}
	

}

