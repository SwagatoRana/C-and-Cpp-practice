#include <stdio.h>

int size = 7;
int arr[] = {1,2,3,4,5,6,7};

void binarySearch(int n, int low, int up){
	while(low <= up){
		int mid = low + (up - low)/2;
		if(n == arr[mid]){
			printf("The index is %d", mid);
			return;
		}
		else if(n < arr[mid]){
			up = mid - 1;
		}
		else{
			low = mid + 1;
		}
	}
}

int main(){
	printf("Enter the elements you want to search: ");
	int n;
	scanf("%d", &n);
	binarySearch(n, 0, size - 1);
	return 0;
}
