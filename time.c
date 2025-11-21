#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int HH, MM;
    scanf("%d %d", &HH, &MM);
    if (HH >= 4 && HH < 12) {
        printf("Good Morning");
    } else if (HH == 12 || (HH >= 13 && HH < 16)) {
        printf("Good Afternoon");
    } else if (HH >= 16 && HH < 21) {
        printf("Good Evening");
    } else {
        printf("Good Night");
    }
    return 0;
}