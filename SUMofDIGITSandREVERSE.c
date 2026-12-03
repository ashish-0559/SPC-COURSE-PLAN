 // eg n = 1234 and r= 4321  sum = 1234 +4321 = 5555
 #include<stdio.h>
 int main (){
    int n ;
    printf("Enter the number :");
    scanf("%d" , &n);
     int lastdigit = 0 ;
     int rev = 0 ;
     int original = n ; // add
     int sum ;          // add
     while(n!=0){
        lastdigit = n % 10 ;
        rev =  rev * 10 + lastdigit ;  
        n = n / 10 ;
     }
     sum = original + rev ; // add
     
     printf("sum :%d" , sum  );
     

 } // ful code is same as reverse code  //