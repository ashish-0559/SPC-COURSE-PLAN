#include<stdio.h>
void printstr(char arr[]){
    int i=0 ;
    while(arr[i]!=0){
        printf("%c", arr[i]);
        i++;
    }
}

int main(){
    // char arr[]={'A', 's' , 'h' , 'i' ,'s' , 'h' , '\0' };
    char arr[]="Ashish";
     printstr(arr);
    return 0 ;
}