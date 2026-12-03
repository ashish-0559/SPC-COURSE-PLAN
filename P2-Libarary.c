#include<stdio.h>
#include<string.h>
int main ()
{
     char st1[]="Ashish";
     char st2[]="Sharma";
     char st3[67];


    // String  Function // 
    //1st

    // puts(strcat(st1, st2));

    //2nd
    
    // printf("\nThe lenght of st1 is %d", strlen(st1));
    // printf("\nThe lenght of st2 is %d", strlen(st2));


    //3rd
    // printf("The reverse of st1-->");
    // puts(strrev(st1));


    //4th
    // st3= strcat(st1, st2); ---> NOT VALID
    // strcpy(st3 , strcat(st1, st2));
    // puts(st3);


    //5th 
    printf("the strcmp for st1 , st2 returned ---->%d", strcmp(st1 , st2)); 
    return 0 ;
}