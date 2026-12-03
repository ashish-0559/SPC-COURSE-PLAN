#include<stdio.h>
int main (){
    float h ;
    scanf("%f" , &h);
    float w ;
    scanf("%f" , &w );
    float bmi ;
    bmi = w /( h * h ) ;
    printf("%.2f\n" , bmi  );

    (bmi<18.5)?printf("Underweight"):
        (bmi>=18.5 && bmi<=24.9 )?printf("Normal"):
        (bmi>=25.0 && bmi<=29.9)?printf("Overweight"):
        (bmi>=30.0)?printf("Obese"):
        printf("INVALIDE");
        return 0 ;
    
    
}