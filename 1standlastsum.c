// Write a program to find the sum of the first and last digit of a 4 digit number.
#include <stdio.h>
int main()
{int a,b,n , sum;
 scanf("%d" , &n);
 a=n/1000;
 b=n%10;
 sum =a +b ;
 printf("%d" , sum);
 return 0;
}