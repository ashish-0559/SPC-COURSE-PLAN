#include<stdio.h>
int main (){
int n = 153 ;
int a , b, c, sum ;
a = n / 100 ;
b = (n /10) %10 ;
c = n % 10 ;
sum = (a*a*a)+(b*b*b)+(c*c*c);
(sum==n)?printf("Armstrong number"):printf("Not armstrong number"); 
return 0;
}