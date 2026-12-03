#include<stdio.h>
int main (){
    int a ; // operant 
    scanf("%d", &a);
    char ch ;  // +,-,*,/ --->operator
    scanf("%c",&ch);
    int b ;
    scanf("%d", &b);
    if(ch=='+'){
        printf("%d",a+b);
    }
    if(ch=='-'){
        printf("%d",a-b);
    }
    if(ch=='*'){
        printf("%d",a*b);
    }
    if(ch=='/'){
        printf("%.2f",(float)a/b);            
    }
    return 0 ;
}