// Write a C program that takes two integers and calculates
// their quotient and remainder.  
#include<stdio.h>
int main () {
    int a , b , quotient , remainder ;
    scanf("%d %d" , &a , &b );
    quotient = a / b;
    remainder  = a % b ;
    printf("quotient=%d\n  remainder=%d" , quotient , remainder);
    return 0; 
}