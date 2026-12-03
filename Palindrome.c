#include<stdio.h>
int  main () {
    int n = 121 ;
    int a , b, c, rev;
    a = n / 100 ;
    b =  (n/10)%10 ;
    c = n %  10 ;
    rev = c*100 + b*10 + a ;
    (n==rev)?printf("Palindrome"):printf("Not Palindrome");
    return 0 ;
    
}