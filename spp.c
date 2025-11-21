# include <stdio.h>
# include <math.h>
int main() {
    float s,a,r;
    printf("Enter a value of s:");
    scanf("%f",&s);
    printf("Enter a value of a:");
    scanf("%f",&a);
    printf("Enter a value of r:");
    scanf("%f",&r);
    printf("The value of A is: %f", pow(((s*(pow(s,2)-pow(a,2))*pow((a-r),3)*pow(r,30)*22))/(7*sqrt(3)),1.0/4));
}