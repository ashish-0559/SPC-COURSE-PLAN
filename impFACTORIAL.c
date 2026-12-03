// Print the factorial of given number n //
// #include<stdio.h>
// int main (){
//     int n ;
//     printf("Enter the number:");
//     scanf("%d" , &n);
//     int fact = 1 ;
//     for(int i = 1 ; i<=n ; i++ ){
//         fact = fact * i ;
//     }
//     printf("Factorial of %d = %d" , n , fact );
// }


// Print the factorial of  first number n //
#include<stdio.h>
int main (){
    int n ;
    printf("Enter the number:");
    scanf("%d" , &n);
    int fact = 1 ;
    for(int i = 1 ; i<=n ; i++ ){
        fact = fact * i ;
         printf("Factorial of %d = %d \n" , i ,  fact );
    }
        
}