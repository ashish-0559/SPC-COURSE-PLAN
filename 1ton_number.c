 // while loop ---->jab hume jyada cheeze na pata ho tab use karte hai hum while loop
 // while loop is similar to the for loop , logic same hi use hoga bas formate is different //
#include<stdio.h>
int main (){
    int n ;
    printf("Enter the number :");
    scanf("%d" , &n);
    int i = 1 ;
    while(i<=n){
        printf("%d" , i );
        i++;  // i++ -->Increment and i-- -->Decrement //
    }
}