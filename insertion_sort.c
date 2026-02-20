#include <stdio.h>
void printarray(int* arr , int n){
    for (int i=0 ; i<n ; i++){
        printf("%d " , arr[i]);
    }
    printf("\n");
}
void insertionSort(int* arr , int n){
    for (int i= 1; i <= n-1 ; i++){         // loop for pass
        int j = i-1 ;
        int key = arr[i] ;


        while ( (arr[j] > key)   &&   (j>=0) ){
            arr[j+1] = arr[j] ;
            j-- ;
        }
        arr[j+1] = key ;
    }
}
int main(){
    int arr[] = {12,54,65,7,23,9};
    int size = sizeof(arr) / sizeof(int) ;
    printarray(arr,size);                   //print the array
    insertionSort(arr,size);                //sort the array
    printarray(arr,size);                  //inserted sort array
    return 0;
}

