#include <stdio.h>

void rev(int arr[] , int size){
    for (int i =size-1 ; i>=0 ; i--){
        printf("%d",arr[i]);
    }
}

int main(){
    int arr[] = {2,3,4,5,6};
    int si = sizeof(arr) / sizeof(int) ;
    rev(arr , si);

}