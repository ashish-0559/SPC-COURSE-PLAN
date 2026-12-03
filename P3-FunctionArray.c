#include<stdio.h>
void fun(int x[]){  // (argument)
int temp = x[0];
x[0]=x[1];
x[1]=temp ;
return ;
}



int main (){
    int arr[2]= {2,9};
    printf("%d %d\n", arr[0] , arr[1]);
    fun(arr); // inside function only name will come 
   printf("%d %d\n", arr[0] , arr[1]);
    return 0 ;

}