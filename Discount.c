//Write a C program to calculate the final price of an item after applying a discount.
#include<stdio.h>
int main (){
    float price , discount , final_price , discount_amount ;
    scanf("%f %f" , &price , &discount );
    discount_amount = price * discount /100 ;
    final_price = price - discount_amount ;
    printf("discount_amount :%.2f\n" , discount_amount);
    printf("final_price :%.2f" , final_price);
}