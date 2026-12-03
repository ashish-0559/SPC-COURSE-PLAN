// #include<stdio.h>
// // macro ma hum define kar te hai kise code ya value ko 
// //area  and circumference of circle 
// #define pi 3.14 
// int main(){
// float r  , area ,  circumference ;
// scanf("%f" , &r);
// area=pi*r*r;
// printf("area :%.2f\n" , area);
// circumference=2*pi*r;
// printf("circumference :%.2f\n" , circumference);

// return 0;
// // without macro ma replace pi with its value 3.14 
// }



// by using macro even or not 
#include<stdio.h>
#define IS_EVEN(n) ((n)%2==0)
int main (){
    int n =12;
    (IS_EVEN(n))?printf("even"):printf("odd");

}