#include<stdio.h>
#include<math.h>
int main(){
	int num1, num2, num3, sum = 0, count = 0;
	printf("Enter the number: ");
	scanf("%d",&num1);
	num2=num1;
	num3=num1;
	while(num3!=0){
		count++;
		num3=num3/10;
	}
	while(num1!=0){
		sum=sum + pow(num1%10,count);
		num1=num1/10;
	}
	if(sum==num2){
		printf("It is an armstrong number.");
	}
	else{
		printf("It is not an armstrong number.");
	}
	return 0;
}
