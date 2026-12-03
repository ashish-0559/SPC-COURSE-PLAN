#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the value of a:");
    scanf("%d", &a);
    printf("Enter the value of b:");
    scanf("%d", &b);
    printf("Enter the value of c:");
    scanf("%d", &c);
    if (a > b)
    { // b is out of race
        if (a > c)
        {
            printf("Greatest number:%d", a);
        }
        else
        { // c>a
            printf("Greatest number:%d", c);
        }
    }
    else  
    { // b>a  --> a ab sabse bada toh nahi hai
        // a is out of race
        if (b > c)
        {
            printf("Greatest number:%d", b);
        }
        else
        { // c>b
            printf("Greatest number:%d", c);
        }
    }
    return 0;
}