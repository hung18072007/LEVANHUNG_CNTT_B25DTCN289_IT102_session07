#include<stdio.h>

int main(){
	long n;
	int x,count=0,digit;
	printf("Moi ban nhap n:");
	scanf("%ld",&n);
	printf("Moi ban nhap x tu(0-9):");
	scanf("%d",&x);
	if(x<0||x>9){
		printf("loi vi so ban vua nhap khong nam trong khoang ma dieu kien da cho.Moi ban nhap lai");
		return 1;
    }
    long temp=n;
    if(n<0){
    	n=-n;
	} 
	if(n==0&&x==0){
		count=1;
	}else{
    	while(n>0){
		    digit=n%10;
		    if(digit==x){
		    	count++;
			}
			n=n/10;
	    }	
	}
	printf("Chu so %d xuat hien %d trong so %ld\n",x,count,temp);
	

}

