# include <stdio.h>
int main() {
    float a,b,Perimeter;
    printf("Enter length and braedth of rectangle: ");
    scanf("%f",&a,&b);
    Perimeter = 2*(a+b);
    printf("Perimeter of rectangle is:%.2f",Perimeter);
}