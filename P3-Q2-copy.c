//Write a C program to copy one string to another string.

// #include <stdio.h>
// int main()
// {
//     char st1[100] , st2[100];
//     gets(st1);
//     int i = 0 ;
//     while(st1[i]!=0){
//         st2[i]=st1[i];
//         i++;
//     }
//     st2[i]='\0' ; //---> null char
//     puts(st2);

// }



#include <stdio.h>
#include<string.h>
int main()
{
    char st1[100] , st2[100];
    gets(st1);

    strcpy(st2 , st1 );
    //printf("%s", st2 );
    // puts(st2);
    printf("Original string: %s\n", st1);
    printf("Copied string: %s", st2);


}

