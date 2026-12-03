#include<stdio.h>
int main (){
int arr[5];
for(int i = 0 ; i<=4 ; i++){ // i = 0 , 1 , 2, 3, 4  ---> thats way we take i<=4 ;
    printf("\nEnter element number %d-->" , i + 1 );
     scanf("%d" , &arr[i]);
}
 for(int i=0 ; i<=4 ; i++){
    printf("%d " , arr[i]);
 }
return 0;
}