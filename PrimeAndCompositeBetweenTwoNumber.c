#include<stdio.h>
int main(){
	int upper,lower,i,j;
	printf("Enter the lower and upper limit: \n");
	scanf("%d%d",&lower,&upper);
	printf("The composite numbers are: ");
	for(i=lower;i<=upper;i++){
		for(j=2;j<i;j++){
			if(i%j==0){
				printf("%d ",i);
				break;
			}
		}
	}
	printf("\nThe prime numbers are: ");
	for(i=lower;i<=upper;i++){
		for(j=2;j<i;j++){
			if(i%j==0){
				break;
			}			
			if(j==i-1){
				printf("%d ",i);
			}
		}
	}
	return 0;
}
