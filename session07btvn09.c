#include<stdio.h>
#include<math.h>

int main(){
	int n,a,b;
	printf("Moi ban nhap so n:");
	scanf("%d",&n);
	if(n<=0){
		printf("Day khong phai la so nguyen duong");
	return 0;	
	}
    printf("cac cap (a,b) thoa man dieu kien a^3+b^3=%d la:\n",n);
    int found=0;
    for(a=0;a*a*a<=n;a++ ){
    	for(b=0;b*b*b<=n;b++){
    		if(a*a*a+b*b*b==n){
    			printf("(%d,%d)\n",a,b);
    			found=1;
			}
		}
	}
	if (!found)
        printf("Khong co cap nao thoa man.\n");

    return 0;
}

