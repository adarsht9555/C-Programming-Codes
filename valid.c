#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int T;
    scanf("%d",&T);
    for (int i = 0; i < T; i++) {
        int A, B, C;
        scanf("%d %d %d", &A, &B, &C);
        if (A + B + C == 180) {
            printf("YES\n");
        } else {
            printf("NO");
        }
    }
    return 0;
}