#include <stdio.h>

void merge(int arr[], int l, int m, int h){
	int i, j, k, n1 = m-l+1, n2 = h-m;
	int L[n1], R[n2];
	for(i = 0; i < n1; i++){
		L[i] = arr[l+i];
	}
	for(i = 0; i < n2; i++){
		R[i] = arr[m+i+1];
	}
	i = 0, j = 0, k = l;
	while(i < n1 && j < n2){
		if(L[i] < R[j]){
			arr[k++] = L[i++];
		}
		else{
			arr[k++] = R[j++];
		}
	}
	while(i < n1){
		arr[k++] = L[i++];
	}
	while(j < n2){
		arr[k++] = R[j++];
	}
}

void mergeSort(int arr[], int l, int h){
	if(l < h){
		int m = l + (h-l)/2;
		mergeSort(arr, l, m);
		mergeSort(arr, m + 1, h);
		merge(arr, l, m, h);
	}
}

int main(){
	printf("Enter the number of elements: ");
	int n;
	scanf("%d", &n);
	int arr[n];
	printf("Enter the elements: \n");
	int i;
	for(i = 0; i < n; i++){
		scanf("%d", &arr[i]);
	}
	mergeSort(arr, 0, n - 1);
	printf("\nThe sorted array is :\n");
	for(i = 0; i < n; i++){
		printf("%d\t", arr[i]);
	}
	return 0;
}
