//  Write a program that reads in 4 single digits and convert them into a single decimal integer. //

#include <stdio.h>
// int main()
// { 
//     int a , b, c ,  d , r ;
//     scanf("%d %d %d %d" , &a , &b, &c, &d);
//     r= a*1000 +b*100 +c*10 +d ;
//     printf("%d" , r);
    

    
//     return 0;
// }



//Write a program to reverse a 4 digit number. //
  

#include <stdio.h>
int main()
{
int a , b, c , d, r, n ;
scanf("%d" , &n);
a = n/1000 ;
b = (n/100)%10 ;
c =(n/10)%10;
d=n%10;
r = d*1000 + c*100 + b*10 +a ;
printf("%d" , r);


   
    return 0;
}