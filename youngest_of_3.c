#include <stdio.h>
int main()
{
    int a;
    printf("Enter thr age of ram:");
    scanf("%d", &a);
    int b;
    printf("Enter the age of sam:");
    scanf("%d", &b);
    int c;
    printf("Enter the age of ajay:");
    scanf("%d", &c);
    if (a < b)
    { // b is out of race
        if (a < c)
        {
            printf("Ram is the youngest");
        }
        else
        { // c<a
            printf("Ajay is the youngest");
        }
    }
    else
    { // a is out of race
        if (b < c)
        {
            printf("Sam is the youngest");
        }
        else
        { // c<b
            printf("Ajay is the youngest");
        }
    }

    return 0;
}