// TERM --> Subscript = which means index values ;






// #include<stdio.h>
// int main(){
//     int n ;
//     printf("Size of array-->");
//     scanf("%d", &n);
//     int arr[n];
//      int max = -1 ;  // here is the problem --> if hmare all elements -ve ma huye toh output wrong aaye ga , output -1 hi aayega ;

//     for(int i = 0 ;  i<=n-1 ; i++){
//         scanf("%d", &arr[i]);
        
//         if(max < arr[i]){
//             max = arr[i];
//         }else {
//             max = max ;
//         }

//     }
//     printf("%d", max );
// }



     //  CORRECT WAY // 



// #include<stdio.h>
// int main(){
//     int n ;
//     printf("Size of array-->");
//     scanf("%d", &n);
//     int arr[n];
//      // int max = -1 ;  // here is the problem --> if hmare all elements -ve ma huye toh output wrong aaye ga , output -1 hi aayega ;

//     for(int i = 0 ;  i<=n-1 ; i++){
//         scanf("%d", &arr[i]);
//     }
//     int max = arr[0];  // now this is correct ;
//     for(int i = 0 ; i<=n-1 ; i++){    
//         if(max < arr[i]){
//             max = arr[i];
//         }else {
//             max = max ;
//         }

//     }
//     printf("%d", max );
// }
// IMP 
// int max = INT_MIN ; we can also write this bas hme header file ma #include<limits.h> add karna hoga 



// MINIMUN VALUES // 

#include<stdio.h>
#include<limits.h>
int main(){
    int n ;
    printf("Size of array-->");
    scanf("%d", &n);
    int arr[n];
     

    for(int i = 0 ;  i<=n-1 ; i++){
        scanf("%d", &arr[i]);
    }
    int min = INT_MAX ;
    for(int i = 0 ; i<=n-1 ; i++){    
        if(min > arr[i]){
            min = arr[i];
        }else {
            min = min ;
        }

    }
    printf("%d", min );
}