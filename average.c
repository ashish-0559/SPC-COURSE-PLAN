//Write a C program that takes five integers and calculates their total,
// average, and product.  


#include<stdio.h>
int main(){
int a , b , c , d , e , avg  , total , product ;
scanf("%d %d %d %d %d" , &a , &b , &c, &d , &e);
avg=(a+b+c+d+e)/5;
total = a+b+c+d+e;
product=a*b*c*d*e;
printf("avg=%d\n total=%d\n product=%d" , avg , total , product);
return 0;

}