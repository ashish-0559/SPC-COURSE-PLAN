#include<stdio.h>
int main (){
    int seen[10]={0};
    int n; // 1232 
    scanf("%d", &n);

    int rem ;
    while(n!=0){
        rem = n % 10 ;  // 2  3  2 
        if(seen[rem]==1){
            break;
        }
        else{
            seen[rem]=1;
        }
        n =n / 10 ; // 123 12 1 
    }
if(n>0){
    printf("YES ");
}else{
    printf("NO");
}

    return 0 ;
}