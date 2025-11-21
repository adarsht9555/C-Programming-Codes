#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n, org, a, count = 0, sum = 0;
    scanf("%d", &n);
    org = n;
    for (int temp = n; temp > 0; temp /= 10) {
        count++;
    }
    for (int temp = n; temp > 0; temp /= 10) {
        a = temp % 10;
        sum += pow(a, count);
    }
    if (org == sum) {
        printf("Armstrong Number.");
    } else {
        printf("Not Armstrong Number.");
    }
    return 0;
}