// Write a C program that takes two integers and calculates their division as a floating-point value using explicit type casting. //
#include<stdio.h>
// int main (){
    // int a , b ;
    // float division ;
    // scanf("%d %d" , &a , &b);
    // division= (float)a/b;
    // printf("%.2f"  , division );
    // return 0;
// }



   // Write a C program to calculate the average of three integers using type casting.//

//    int main(){
//     int a , b , c ;
//     float average ;
//     scanf("%d %d %d" , &a , &b, &c);
//     average = (float)(a+b+c)/3 ;
//     printf("%.2f" , average);
//     return 0;
//    }




//Write a C program to convert temperature from Celsius to Fahrenheit using type casting. // 

// int  main (){
//     int C ; 
//     float F;
//     scanf("%d" , &C);
//     F=(float)9/5 * C +32 ;   
//     printf("%.2f" , F);
//     return 0;
// }




 //Write a C program to calculate simple interest. Use type casting to perform the calculation accurately. //

//  int main(){
//     int P , T , R ;
//     float SI ;
//     scanf("%d %d %d" , &P , &T , &R);
//     SI=(float)(P*R*T)/100 ;
//     printf("%.2f" , SI);
//     return 0;
//  }


//  Write a C program to calculate compound interest using explicit type casting. //

#include<math.h>
int main(){
    int P , R, T, Final_amount ;
    float CI;
 scanf("%d %d %d" , &P , &R, &T);
 Final_amount=P*pow(1+(float)R/100 , T);
 CI=(Final_amount - P);
 printf("%.2f" , CI);
 return 0;
}



// Write a C program that takes marks obtained and total marks as integers and calculates the percentage using type casting.//

// int main () {
//     int marks_obtained , total_marks ;
//     float precentage ;
//     scanf("%d %d" , &marks_obtained , &total_marks);
//     precentage =((float)marks_obtained / total_marks)*100 ;
//     printf("%.2f" , precentage) ; 
//     return 0 ;

// }



// Write a C program that takes a floating-point number and converts it into an integer using explicit type casting. 

// int main () {
//     float n ;
//     int result ;
//     scanf("%f" , &n);
//     result = (int)n;
//     printf("%d" , result);
//     return 0;
// }




// Write a C program that takes an integer ASCII value and converts it into its corresponding character using type casting. // 

// int main (){
//     int ascii ;
//     char character ;
//     scanf("%d" , &ascii);
//     character = (char)ascii;
//     printf("%c" , character );
//     return 0;
// }






// Write a C program that takes a character and converts it into its integer ASCII value using type casting.  //

// int main(){
//     char character ; 
//     int ascii ;
//     scanf("%c" , &character);
//     ascii = (int)character ;
//     printf("%d" , ascii );
//     return 0;
// }




//Write a C program that takes the radius as an integer and calculates the area of a circle using type casting. //
// int main () {
//     int r ;
//     float area ;
//     scanf("%d" , &r);
//     area = (float)22/7 * r * r ;
//     printf("%.2f" , area );
//     return 0;
// }
  