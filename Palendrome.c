#include<stdio.h>
int main(){
	int num1,num2,reverse=0;
	printf("Enter a number: ");
	scanf("%d",&num1);
	num2=num1;
	while(num1!=0){
		reverse = reverse*10 + num1%10;
		num1 = num1/10;
	}
	if(num2==reverse){
		printf("The number %d is a palendrome number.",num2);
	}
	else{
		printf("The number %d is not a palendrome number.",num2);
	}
	return 0;
}
