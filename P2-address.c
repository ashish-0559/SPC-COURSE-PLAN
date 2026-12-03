#include<stdio.h>
int main (){
    int arr[5]={1,1,2,1,1};
    printf("%p\n", &arr[0]); // %p -->use to print address. and then & --> use to print the address of an individual . 
    printf("%p\n", &arr[1]);
    printf("%p\n", &arr[2]);
    printf("%p\n", &arr[3]);
    printf("%p\n", &arr[4]);
    return 0 ;
}
//             OUTPUT 
// Hexadecimal Number System ( BASE 16 )
// 0 1 2 3 4 5 6 7 8 9 A B C D E F 
// As we konw one value in array take 4 bytes so 4 ka difference ata hai 

// 0061FF0 C
// 0061FF1 0
// 0061FF1 4
// 0061FF1 8
// 0061FF1 C

// see the last number in output 