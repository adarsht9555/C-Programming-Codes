# include <stdio.h>
# include <math.h>
int main() {
    float s, Area;
    printf("Enter the side: ");
    scanf("%f", &s);
    Area = (3 * sqrt(3)/2)  * pow(s,2);
    printf("The area of the hexagon is %.4f",Area);
}