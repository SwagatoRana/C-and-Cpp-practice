#include<stdio.h>
#include<stdlib.h>
// void read(int *arr, int n){
//     printf("Enter the elemnts: ");
//     int i;
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
// }
// void display(int *arr, int n){
//     printf("Showing the elements: ");
//     int i;
//     for(i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }
void read(int **arr, int n, int m){
    printf("Enter the elemnts: ");
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d",*(arr+i)+j);
        }
    }
}
void display(int **arr, int n, int m){
    printf("Enter the elemnts: ");
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("%d",*(*(arr+i) + j));
        }
    }
}
int main(){
    // printf("Enter the size of the array: ");
    // int size;
    // scanf("%d",&size);
    // int arr[size];
    // read(arr,size);
    // display(arr,size);
    printf("Enter the row and column: ");
    int row,col;
    scanf("%d%d",row,col);
    int** arr = (int **)malloc(row*sizeof(int));
    int i;
    for(i=0;i<col;i++){
        arr[i]=(int*)malloc(col*sizeof(int));
    }
    read(arr,row,col);
    display(arr,row,col);
    return 0;
}