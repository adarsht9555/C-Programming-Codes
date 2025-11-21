# include <stdio.h>
int main() {
    float length, v, a;
    printf("Enter speed and acceleration: ");
    scanf("%f %f", &v, &a);
    length = (v*v)/(2*a);
    printf("The minimum runway length for this airplane is %.3f meters",length);
}