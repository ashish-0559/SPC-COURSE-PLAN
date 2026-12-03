#include<stdio.h>
int main() {
   // Write a C program that takes a total number of seconds and converts it into hours, minutes, and remaining seconds.//

    // int Houre , min, Sec  , remaining , Totalsec ;
    // scanf("%d" , &Totalsec );
    // Houre = Totalsec / 3600;
    // remaining =  Totalsec % 3600 ; 
    // min = remaining / 60 ;
    // Sec = remaining % 60 ;
    // printf(" houre is :%d\n min is  :%d\n sec is :%d\n" , Houre , min , Sec );
    // return 0;



 // Write a C program that takes a time in hours, minutes, and seconds along with additional seconds. Calculate the resulting time. //  

  int h , m , s , add_s ;
  scanf("%d %d %d %d", &h , &m , &s , &add_s);
  int total = h*3600 + m*60 + s + add_s ;
  h = total / 3600 ;
  m = (total % 3600) / 60 ;
  s= total %60 ;
  printf("resulting time =%d hours %d min %d sec" , h, m, s);
  return 0;
  
}


//  Write a C program to input number of days from user and convert it to years, weeks and days. //

// { int days , week , year , remaining_day , total_day ;
//  scanf("%d" , &total_day);
//  year= total_day / 365 ;
//  remaining_day = total_day % 365 ;
//  week = remaining_day / 7 ;
//  days = remaining_day % 7 ;
//  printf("%d %d %d" , year, week , days );
 
//     return 0;
// }