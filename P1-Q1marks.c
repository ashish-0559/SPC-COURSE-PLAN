// if the marks of any student(10) is less than 35 print its roll number [roll number here refer to the the index of the array ] //
#include<stdio.h>
int main (){
    int marks[10] = {95,90,31,25,100,50,65,89,97,30};
    for(int i = 0 ; i<=9 ; i++){
       
        if(marks[i]<35){
            printf("%d\n" , i); // here i is use because we have to print the index of the element present in array //
        }
    }
    
    return 0;
}