#include<stdio.h>
int main(){
	int a,b,i,gcd;
	printf("Enter two numbers: ");
	scanf("%d%d",&a,&b);
	if(a<b){
		for(i=1;i<=a;i++){
			if(a%i==0&&b%i==0){
				gcd=i;
			}
		}
	}
	if(a>b){
		for(i=1;i<=b;i++){
			if(a%i==0&&b%i==0){
				gcd=i;
			}
		}
	}
	if(a==b){
		gcd=a;
	}
	printf("The gcd is %d.",gcd);
	return 0;
}
