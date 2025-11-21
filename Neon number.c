#include <stdio.h>

int main() {
    int x, square, sum = 0, temp;
    scanf("%d", &x);

    square = x * x;
    temp = square;

    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    if (sum == x) {
        printf("Neon Number.");
    } else {
        printf("Not Neon Number.");
    }

    return 0;
}