// 1 - 2 + 3 - 4 + 5 - 6... upto n //
// Hint ----> odd = (+)add ho rhehai   even = (-)subtract ho rhehai
#include <stdio.h>
int main()
{
    // int n;
    // printf("Enter the number :");
    // scanf("%d", &n);
    // int sum = 0;
    // for (int i = 1; i <= n; i++)
    // {
    //     if (i % 2 != 0)
    //     {
    //         sum = sum + i;
    //     }
    //     else
    //     {
    //         sum = sum - i;
    //     }
    // }
    // printf("sum is :%d", sum);
    // return 0;
    // if n = 7 
    // 1 - 2 + 3 - 4 + 5 - 6 + 7 = 1 + 3 + 5 + 7 - 2 - 4 - 6


// BY MAKING FORMULA //
    int n ; 
    printf("Enter the number :");
    scanf("%d" , &n);
    int sum = 0 ;
    if(n%2==0){
        sum = -n/2;
    }else {
        sum = -n/2 + n ;
    }
    printf("sum : %d" , sum ); 
    

}