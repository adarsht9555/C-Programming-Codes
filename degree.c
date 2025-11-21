# include <stdio.h>
# include <math.h>
int main(){
    float celsius, fahrenheit;
    printf("Enter a degree in celsius");
    scanf("%f",&celsius);
    fahrenheit = (9.0/5.0) * celsius +32;
    printf("%.2f Celsius is %.2f Fahrenheit\n", celsius,fahrenheit);
}