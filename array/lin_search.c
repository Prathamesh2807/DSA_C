#include <stdio.h>
// func for linear search
int linearSearch(int arr[] , int size , int element){
    for (int i =0 ; i<size ; i++){
        if (element == arr[i]){
            return i ;
        }
    }
    return -1 ;
}

 int main(){
    int arr[] = {22,34,52,77,89};
    int size_array = sizeof(arr) / sizeof(arr[0]) ;
    
    int element = 89 , size = 5 ;
    int index_search = linearSearch(arr , 5, element) ;
    printf("the number %d was found at index : %d " , element , index_search) ;
    return 0;
 }