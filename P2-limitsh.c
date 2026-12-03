#include<stdio.h>
#include<limits.h> // use for minimum and maximum values ;
int main (){
int number  = INT_MIN ;
printf("%d", number ); // -2147483648 --> output this  number is the minimum number in the computer ;
number = INT_MAX ;
printf("\n%d", number ); // 2147483647 --> output this number is the maximum number in the computer ;
return 0 ;

}