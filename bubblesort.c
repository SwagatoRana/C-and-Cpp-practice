#include<stdio.h>
void BubbleSort(int* arr,int n){
    int i,j;
    for(i = 0;i<n;i++){
        for(j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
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
    BubbleSort(arr,n);
    for(i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
}