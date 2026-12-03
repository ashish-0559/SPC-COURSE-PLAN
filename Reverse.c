 #include<stdio.h>
 int main (){
    int n ;
    printf("Enter the number :");
    scanf("%d" , &n);
     int lastdigit = 0 ;
     int rev = 0 ;
     while(n!=0){
        lastdigit = n % 10 ;
        rev =  rev * 10 + lastdigit ;  
        n = n / 10 ;
     }
     printf("rev :%d" , rev);

 }