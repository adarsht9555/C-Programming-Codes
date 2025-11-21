#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a, b;

    scanf("%d %d",&a, &b);

    int result = a + (~b + 1);
    printf("%d\n", result);

    return 0;
}