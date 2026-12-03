#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0 ; i<=4 ; i++){
        printf("\nEnter numbers--->%d" , i + 1);
        scanf("%d" , &arr[i]);
    }
    for(int j =4 ; j>=0 ; j--){
        printf("In Reverse --->%d\n" , arr[j]);

    }
    return 0 ;
}