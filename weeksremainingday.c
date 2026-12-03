#include<stdio.h>
int main () {
    //Write a C program that takes a number of days and converts it into weeks and remaining days//

    
    int weeks , day , remaining_day ;
    scanf("%d" , &day );
    weeks = day / 7 ;
    remaining_day = day % 7 ;
    printf("weeks:%d remaining_day:%d" , weeks , remaining_day );
    return 0;
}