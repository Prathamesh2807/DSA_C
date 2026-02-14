#include <stdio.h>
// transversal in c
void display(int arr[] , int n){
        for (int i =0 ; i<n ; i++){
            printf("%d " , arr[i]);
        }
        printf("\n");
}
// insertion in c 
int  indInsertion (int arr[] ,int size , int element , int capacity , int index){
        if (size >= capacity){
            return -1 ;
        }

        for(int i = size - 1 ; i >= index ; i--){
            arr[i+1] = arr[i] ;
        }
        arr[index] = element ;
        return 1 ;
}

int main(){
    int arr[100] = {1 , 2 , 55 , 67};
    display(arr , 4);

    int size = 4 , element = 45 , index = 3;

    indInsertion(arr , size , element , 100 , index);
    display(arr , 5);
    size = size +1 ;

    indInsertion(arr , 4 , 10000 , 100 , 1);
    display(arr , 5);
    return 0;
}