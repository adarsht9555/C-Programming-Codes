#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N, S, C, H, L ,T;
    scanf("%d %d %d %d %d %d", &N, &S, &C, &H ,&L, &T);
    int totalhour = S* C* H;
    int studydays = N - L;
    if (studydays <= 0) {
        printf("Padhai Karenge.");
        return 0;
    }
    int studyhour = studydays * T;
    if (studyhour >= totalhour) {
        printf("Goa Jaayenge.");
    } else {
        printf("Padhai Karenge.");
    }
    return 0;
}
