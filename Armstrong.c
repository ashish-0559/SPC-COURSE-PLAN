// 153 = 1^3 + 5^3 + 3^3 = 153
#include<stdio.h>

int main (){
    int n ;
    scanf("%d",&n);
    int original = n ;
    int digit = 0 ;
    while(n!=0 ){
        int ld = n % 10 ;
        digit = digit + ld * ld * ld ;
        n = n / 10 ;

    }if(digit == original){
        printf("This number %d is Armstrong Number", original );
    }else {
        printf("NOT ARMSTRONG NUMBER");
    }
    return 0 ;
}