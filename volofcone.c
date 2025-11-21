# include <stdio.h>
int main() {
    float r,l,volume;
    printf("Enter the radius of the cone: ");
    scanf("%f",&r);
    printf("Enter a height of the cone: ");
    scanf("%f",&l);
    volume = (1.0/3.0)*3.14*r*r*l;
    printf("The volume of the cone is: %.2f",volume);
}