#include <stdio.h>

int size = 7;
int arr[] = {1,2,3,4,5,6,7};

void linearSearch(int n){
	int i;
	for(i = 0; i < size; i++){
		if(arr[i] == n){
			printf("The index is %d", i);
			return;
		}
	}
	printf("Element not found.");
}

int main(){
	printf("Enter the elements you want to search: ");
	int n;
	scanf("%d", &n);
	linearSearch(n);
	return 0;
}
