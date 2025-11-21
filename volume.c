# include <stdio.h>
# include <math.h>
int main() {
    float area, radius, volume, length;
    printf("Enter the radius , length: ");
    scanf("%f%f", &radius , &length);
    area = pow(radius,2)* 3.14;
    printf("%.4f\n",area);
    volume = area * length;
    printf("%.1f\n",volume);
}