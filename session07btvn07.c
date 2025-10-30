#include<stdio.h>
#include<math.h>

int main(){
	int i,a,b,j;
	int temp,check;
	printf("Moi ban nhap so nguyen to a:");
	scanf("%d",&a);
	printf("Moi ban nhap so nguyen to b:");
	scanf("%d",&b);
	if(a>b){
		temp=a;
		a=b;
		b=temp;
		}
	printf("Cac so nguyen to nam trong khoang [%d,%d]la:\n", a, b);
	for(i=a;i<=b;i++){
		if(i<2)
			continue;
		check=1;
		for(j=2;j<=sqrt(i);j++){
		    if(i%j==0){
		        check=0;
		        break;
    	    }
	    } 
	    if(check==1){
		printf(" %d ",i);
	    }   
	}
	

}

