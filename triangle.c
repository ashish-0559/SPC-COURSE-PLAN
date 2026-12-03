 //Write a C Program to input two angles from user and find third angle of the triangle
// #include <stdio.h>
// int main()
// {
//     int a, b, c ;
//     scanf("%d %d" , &a , &b);
//     c =180 - (a+b);
//     printf("%d" , c);
//     return 0;
// }


// vaild triangle //
#include<stdio.h>
int main (){
    int a , b, c ;
    scanf("%d %d %d" , &a , &b, &c );
    ((a + b > c) && (b + c > a) && (c+a >b))?printf("Vaild Traingle"):printf("Invalid Traingle");
    return 0 ;
}


