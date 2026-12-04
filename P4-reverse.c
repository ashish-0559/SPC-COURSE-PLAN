#include<stdio.h>
int  main()
{
    int arr[6]={55 , 65 , 88 , 45 , 1 , 32 };
    printf("Original oreder-->");
    int i ;
    for(i=0 ; i<=5 ; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Reverse order--->");
    for(i=5 ; i>=0 ; i--){
        printf("%d ", arr[i]);
    }
    return 0 ;

}