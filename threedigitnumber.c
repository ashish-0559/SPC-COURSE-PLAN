// take a positive integer input and tell if it is a three digit number or not //
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    if (n > 99 && n < 999)
    {
        printf("It is three digit number:%d", n);
    }
    else
    {
        printf("It is not a three digit number:%d", n);
    }
    return 0;
}