#include <stdio.h>
#include<math.h>
int main(){
    float height ,weight, BMI;
    printf("Enter weight in pounds: ");
    scanf("%f %f",&weight);
    printf("Enter height in inches: ");
    scanf("%f",&height);
    height=height*0.0254;
    weight=weight*0.45359237;
    BMI=((weight)/pow(height,2));
    printf("%f",BMI);
}