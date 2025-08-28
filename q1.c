#include<stdio.h>
#include<stdlib.h>
void sum(int (*a)[10],int b[10][10],int m,int n){
	int ans[m][n];
	int i,j;
	printf("The addition of two array is\n ");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("The inside loop is\n ");
			ans[i][j] = a[i][j] + b[i][j];
		}
	}
	printf("The sum of two array is\n ");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("%d ",ans[i][j]);
		}
		printf("\n");
	}
}
int main(){
	printf("Enter the row and column number: ");
	int m,n;
	scanf("%d%d",&m,&n);
	int arr1[m][n];
	int arr2[m][n];
	int ans[m][n];
	int i,j;
	printf("Enter the elements of first array. ");
	for(i = 0;i<m;i++){
		for(j = 0;j<n;j++){
			scanf("%d",&arr1[i][j]);
		}
	}
	printf("Enter the elements of second array. ");
	for(i = 0;i<m;i++){
		for(j = 0;j<n;j++){
			scanf("%d",&arr2[i][j]);
		}
	}
	sum(arr1,arr2,m,n);
	
	return 0;
}
