// Nestedd if else means if else in b/w if else //
#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    // if (n % 5 == 0)
    // {
    //     if (n % 3 == 0)
    //     {
    //         printf("The number id divisible by 5 and 3");
    //     }
    //     else
    //     {
    //         printf("The number is not divisible by 5 and 3");
    //     }
    // }
    // else
    // {
    //     printf("The number is not divisible by 5 and 3");
    // }



// tell if a number is divisible by 5 and 3 but not divisible by 15 //

    // if (n % 5 == 0  || n % 3 == 0)
    // {
    //     if (n % 15 != 0)
    //     {
    //         printf("The number id divisible by 5 or 3 and not div by 15");
    //     }
    //     else
    //     {
    //         printf("The number is divisible by 5 or 3 but also div by 15");
    //     }
    // }
    // else
    // {
    //     printf("The number is not divisible by 5 or 3");
    // }



    if( (n%5==0 || n%3==0) && n%15!=0){  // bracket are use because of preferences && has more preference than ||
        printf("The number is divisible by 5 or 3 but not divisible by 15");
    } else {
        printf("div by 15 or div or not div by 3 and 5");
    }
    




    return 0;
}