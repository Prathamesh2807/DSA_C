#include <stdio.h>
void displayarray(int* arr , int n){
    for (int i=0 ; i<n ; i++){
        printf("%d " , arr[i]);
    }
    printf("\n");
}

void selectionsort(int* arr , int n){
    int minindex , temp;
    for (int i=0 ; i<n-1 ; i++){
        minindex = i ;
        for (int j=i+1 ; j<n ; j++){
            if(arr[j] < arr[minindex]){
                minindex = j;
            }
        }
        temp = arr[minindex];
        arr[minindex] = arr[i];
        arr[i] = temp;
    }
}

int main(){
    int arr[] = {8,0,7,1,3};
    int size = sizeof(arr) / sizeof(int) ;
    displayarray(arr,size);     //dispplay array before selection sorting
    selectionsort(arr,size);  // selection sort
    displayarray(arr,size);    // display array after selection sort
    return 0;
}