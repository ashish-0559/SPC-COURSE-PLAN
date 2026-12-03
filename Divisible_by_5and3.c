#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    // if(n%3==0 && n%5==0){
    //     printf("The number is div by both 3 and 5");
    // }else {
    //     printf("Not div by both 3 and 5");
    // }
    if (n % 3 == 0 || n % 5 == 0)
    {
        printf("The number is div by 3 or 5");
    }
    else
    {
        printf("Not div by 3 or 5");
    }
    return 0;
}