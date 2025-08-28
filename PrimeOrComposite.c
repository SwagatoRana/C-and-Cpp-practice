#include<stdio.h>
int main(){
	int num,i;
	printf("Enter the number: ");
	scanf("%d",&num);
	for(i=2;i<num;i++){
		if(num%i==0){
			printf("It is a composite number.");
			break;
		}			
		if(i==num-1){
			printf("It is a prime number.");
		}
	}
	return 0;
}
