#include<stdio.h>
int main (){
    int n ;
    printf("Enter a number :");
    scanf("%d" , &n);
    int sum = 1 ;
    int a = 1 ;
    int b = 1 ;
    printf("1th term = 1\n");
    printf("2nd term = 1\n ");
    for(int i = 3 ; i<=n ; i++){
        
        sum = a + b ;
        a = b ;
        b = sum ;
       
printf("%dth term = %d\n", i , sum);
    } 
    
    return 0 ;
}