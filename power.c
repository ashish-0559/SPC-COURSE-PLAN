// WAP to find the value of one number raised to the power of another //
#include<stdio.h>
int main (){
    int a ;
    printf("Enter the value of a :");
    scanf("%d" , &a);
    int b ;
    printf("Enter the value of b :");
    scanf("%d" , &b);
    int pow = 1 ;
    for(int i = 1 ; i<=b ; i++){
        pow = pow * a ;
    }
    printf("%d" , pow);
}