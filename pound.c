# include <stdio.h>
int main() {
    float pound, kilogram;
    printf("Enter weight in pounds: ");
    scanf("%f", &pound);
    kilogram = pound * 0.454;
    printf("%.3f", kilogram);
}