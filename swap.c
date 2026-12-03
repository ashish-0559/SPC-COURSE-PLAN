#include<stdio.h>
void swap(int a, int b ){
int temp ;
temp = a;      // these a and b are not same a and b use in main function , these are different //
a =b;
b = temp ;
printf("The value of a is %d\n" , a);
    printf("The value of b is %d\n" , b);

}
int main (){
    int a ;
    printf("Enter a --->");
    scanf("%d" , &a );
    int b ;
    printf("Enter b --->");
    scanf("%d" , &b );
    swap(a, b );
    
        
    return 0 ;
}