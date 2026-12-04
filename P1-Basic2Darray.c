#include<stdio.h>
int main(){
    
   // int arr[2][3];  // [2]-->row [3]-->column and no of elements--->2*3=6 in form of bytes-->6*4=24

    int arr[2][3]= {{1 , 2 , 3 } , {4 , 5 , 6 } };        // index value always st from 0 
                     // row1           row2 

     // printf("%d " , arr[0][1]); //2   
     
     
     // full matrix print 

     for(int row = 0 ; row<=1 ; row++){    
        for(int column = 0 ; column<=2 ; column++){
            printf("%d ", arr[row][column]);
        }
        printf("\n");
     }
    return 0 ;

}