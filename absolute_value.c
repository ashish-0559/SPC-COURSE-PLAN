 // absolute value = it is the positive no. in a simple words.
 // eg: -4 is the negative integer , the mode of -4 is 4 so this +4 is the absolute value of -4 .
 #include<stdio.h>
 int main (){
    int n ; 
    printf("Enter a number :");
    scanf("%d" , &n);
    if(n<0){ // n is negative 
         n = n * (-1);
    }
    printf("Absolute value :%d" , n);
    return 0;
 }