// Use the pow and sqrt functions on floating-point values. Take three input variables from the user,
//  for example, a, b, c. Use a and b in the pow function, and use c in the sqrt function.



#include <stdio.h>
#include <math.h>
int main() {
    float a, b, c;
    scanf("%f %f",&a,&b);
    scanf("%f",&c);
    float power = pow(a,b);
    float square = sqrt(c);
    printf("%.2f\n", power);
    printf("%.2f\n", square);
}