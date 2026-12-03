// #include<stdio.h>
// int main(){
//     fun();
//     return 0 ;
// }
// void fun(){                 // this full code will give error //
//     printf("hello");
// }


// TO FIX IT WE USE PROTOTYPE //


// #include<stdio.h>
// int main(){
//     void fun(); // added es hi bolte hai fnction prototype //
//     fun();
//     return 0 ;
// }
// void fun(){                 
//     printf("hello");
// }



#include <stdio.h>
void england()
{
    printf("you are in england\n");
    return;
}




int main()
{
    void india(); // add india function khi per bi ho no matter //
    india();
  
    return 0;
}
void australia()
{
    printf("You are in australia\n");
    england();
    return;
}
void india()
{
    printf("You are in india\n");
      void australia();
    australia();
    return;
}