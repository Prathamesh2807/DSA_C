#include <stdio.h>
//print array 
void printarray(int arr[] , int n){           // (int *arr , int n)
    for(int i =0 ; i<n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
//bubble sorting
void bubblesort(int arr[] , int n){
    for(int i =0 ; i<n-1; i++){  // for no of pass
        for(int j=0 ; j<n-1-i ; j++){  // no of comparision in each pass
            if(arr[j] > arr[j+1]){             // toh swapping karni padegi
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main(){
    int arr[] = {12,54,65,7,23,9} ;
    int n = sizeof(arr)/sizeof(int) ;
    printarray(arr,n);    // array before sorting
    bubblesort(arr,n);    // funct to sort the array
    printarray(arr,n);    // array after sorting
    return 0;
    
}