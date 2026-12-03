// tell if the sides can be the sides of a traingle  //
#include<stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the sides:");
    scanf("%d %d %d", &a, &b, &c);
    if ((a + b) > c && (b + c) > a && (c + a) > b)
    {
        printf("Valide triangle");
    }
    else
    {
        printf("Not vaild traingle");
    }
     return 0;
}