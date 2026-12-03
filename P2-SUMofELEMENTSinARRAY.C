// #include<stdio.h>
// int main(){
//     int n ;
//     printf("Size of array-->");
//     scanf("%d", &n);

//     int arr[n];
//     int sum = 0 ;
//     for(int i = 0 ; i<=(n-1) ; i++){ // i --> index value 
//         scanf("%d", &arr[i]);
//         sum = sum + arr[i];
//     }
//     printf("\nSUM OF ELEMENTS IN ARRAY ---> %d", sum);
//     return 0 ;
// }


// PRODUCT OF ELEMENTS IN ARRAY //

#include<stdio.h>
int main(){
    int n ;
    printf("Size of array-->");
    scanf("%d", &n);

    int arr[n];
    int product = 1 ;
    for(int i = 0 ; i<=(n-1) ; i++){ // i --> index value 
        scanf("%d", &arr[i]);
        product = product * arr[i];
    }
    printf("\nPRODUCT OF ELEMENTS IN ARRAY ---> %d", product );
    return 0 ;
} 