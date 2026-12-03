//Check whether the LSB is set or not //

// #include<stdio.h>
// int main (){
//     int n ;
//     scanf("%d" , &n );
//     (n&1)?printf("set of 1 "):printf("set of 0 ");
//     return 0 ;
// }

//Check whether the MSB is set or not // //----> 130 if MSB = most significant bit  (8 bits ) //

#include<stdio.h>
int main (){
    int n ;
    scanf("%d" , &n );
    printf("%d" , n&128);

    return 0;
}