#include<stdio.h>
void InsertionSort(int* arr,int n){
    int i,j;
    for(i = 1;i<n;i++){
        j = i-1;
        int temp = arr[i];
        while(temp<arr[j] && j>=0){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}
int main(){
    int arr[100];
    printf("Enter the number of elements: ");
    int n;
    scanf("%d",&n);
    printf("Enter the elements: ");
    int i;
    for(i = 0; i<n;i++){
        scanf("%d",&arr[i]);
    }
    InsertionSort(arr,n);
    for(i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
}