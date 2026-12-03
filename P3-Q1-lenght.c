// Write a C program to find length of a string.


// #include <stdio.h>
// int main()
// {
//     char st[100];
//     gets(st);
//     // puts(st);

//     int i = 0;
//     int count = 0;
//     while (st[i] != 0)
//     {
//         count++;
//         i++;
//     }
//     printf("%d", count);

//     return 0;
// }



#include<stdio.h>
#include<string.h>
int main (){
    char str[100];
    gets(str);
    printf("%d", strlen(str));
    return 0;
}