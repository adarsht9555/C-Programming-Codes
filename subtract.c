#include <stdio.h>

int subtract(int a, int b) {

    while (b != 0) {

        int borrow = (~a) & b;

        a = a ^ b;

        b = borrow << 1;
    }
    return a;
}

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    int result = subtract(a, b);

    printf("%d\n", result);

    return 0;
}