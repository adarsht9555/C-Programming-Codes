# include <stdio.h>
# include <math.h>
int main() {
    float x1, x2, x3, y1, y2, y3, s, side1, side2, side3, area;
    printf("Enter three points for a triangle: ");
    scanf("%f %f %f %f %f %f", &x1, &x2, &x3, &y1, &y2, &y3);
    side1 = sqrt(pow((x2-x1),2)+pow((y2-y1),2));
    side2 = sqrt(pow((x3-x2),2)+pow((y3-y2),2));
    side3 = sqrt(pow((x1-x3),2)+pow((y1-y3),2));
    s = (side1 + side2 + side3)/2;
    area = sqrt(s*(s-side1)*(s-side2)*(s-side3));
    printf("The area of the triangle is %.1f",area);
}