 // consider leap year occur after every 4 year //
 #include<stdio.h>
 int main () {
 int n ; 
      printf("Enter a number:");
      scanf("%d" , &n);
      if(n%4==0){
        printf("This year is leap year");
      } else    {
        printf("This year is not leap year");
      }
      return 0 ;
    }