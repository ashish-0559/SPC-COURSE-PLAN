#include<stdio.h>
void printstr(char arr[]){
    int i=0 ;
    while(arr[i]!=0){
        printf("%c", arr[i]);
        i++;
    }
    printf("\n");
}

int main(){
    char arr[34];
    gets(arr);
    printf("Using function\n");
     printstr(arr);


     printf("Using printf %s \n" , arr);



     printf("Using puts \n");
     puts(arr);
    return 0 ;
}