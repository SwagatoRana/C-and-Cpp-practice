#include<stdio.h>
void SelectionSort(int* arr,int n){
    int i,j,min,temp;
    for(i = 0;i<n;i++){
        min = i;
        for(j = i;j<n;j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;

    }   
}
int main(){
    int arr[100];
    printf("Enter the number of elements: ");
    int n;
    scanf("%d",&n);
    printf("Enter the elements: ");
    int i,j;
    for(i = 0; i<n;i++){
        scanf("%d",&arr[i]);
    }
    SelectionSort(arr,n);
    for(i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
}