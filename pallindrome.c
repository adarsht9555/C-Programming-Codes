#include <stdio.h>

int main() {
    long int n, org, rev = 0, a;
    scanf("%ld", &n);
    org = n;
    for(;n > 0; n /= 10) {
        a = n % 10;
        rev = rev * 10 + a;
    }
    if (org == rev) {
        printf("Palindrome.");
    } else {
        printf("Not Palindrome.");
    }
    return 0;
}