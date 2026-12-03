// Ternary operators = (condition)?printf(TRUE):printf(FALSE);
#include <stdio.h>
int main()
{
    // ODD OR EVEN //

    //   int a ;
    //   scanf("%d" , &a);
    //   (a%2==0)?printf("even"):printf("odd");
    //   return 0;



    // GREATEST OF 2 //

    // int a  , b;
    // scanf("%d %d" , &a , &b);
    // (a>b)?printf("a is greater"):printf("b is greater");
    // return 0;




    // POSITIVE OR NEGATIVE //

    // int a;
    // scanf("%d" , &a);
    // (a>0)?printf("positive"):
    // (a<0)?printf("negative"):
    // printf("zero");
    // return 0;





    // GREATEST OF 3 //

    // int a , b , c ;
    // scanf("%d %d %d", &a , &b , &c);
    // (a>b) && (a>c)?printf("a is greater"):    // type converstion imp
    // (b>a) && (b>c)?printf("b is greater"):
    // printf("c is greater");
    // return 0;





    // nested ternary wale question like largest no. find karna .//

    // int a , b, c;
    // scanf("%d %d %d" , &a , &b , &c);
    // (a>b)?
    // (a>c)? printf("%d" , a) : printf("%d" , c):
    // (b>c)?printf("%d" , b):printf("%d" , c);
    // return 0;





    // using ladder ternary --> same like else if //
    // largest of 3 //

    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    (a > b) && (a > c) ? printf("%d", a) : // if
        (b > c) && (b > a) ? printf("%d", b)
                           : // else if
        printf("%d", c);     // else
    return 0;


   
}