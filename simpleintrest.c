#include<stdio.h>
#include<math.h>   //  use when we perform any power or square type problems //
int main(){
    // simple intrest


    // float p , r , t , si ;
    // scanf("%f %f %f" , &p , &r , &t);
    // si=(p*r*t)/100;
    // printf("%.2f" , si);
    // return 0;



 //Write a C program to calculate compound interest for an amount compounded annually. //
 
  float p , r , t , a, ci ;
  scanf("%f %f %f" , &p , &r , &t);
  a = p*pow((1+r/100) , t );    // a = p*(1+r/100)^t   a=final amount and compund intrest = fianl amout - principal amount //
  ci = a - p ;
  printf("%.2f" , ci) ;
  return 0;

}