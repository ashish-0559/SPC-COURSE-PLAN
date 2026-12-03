// comparision of area and perimeter //
         //  RECTANGLE   //
#include<stdio.h>
int main (){
    int l , b  , area , perimeter;
    printf("Enter value of length:");
    scanf("%d" , &l);
    printf("Enter value of breath:");
    scanf("%d" , &b);
    area = l * b ;
    perimeter = 2 * (l + b);
    if(area>perimeter){
        printf("Area is greater");
    }else if (area<perimeter){
        printf("Preimeter is greater");
    }else {
        printf("area and perimeter both are equal");
    }
    return 0;
}