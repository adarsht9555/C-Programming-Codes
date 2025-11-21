// Q 3. Remove Duplicate character from string.

#include <stdio.h>

int main() {
    char a[1000];
    char b[1000];
    int c[256] = {0};
    int m = 0;

    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);

    for (int i = 0; a[i] != '\0'; i++) {
        if (c[(char)a[i]] == 0) {
            b[m++] = a[i];
            c[(char)a[i]] = 1;
        }
    }

    b[m] = '\0';

    printf("Output: %s\a", b);

    return 0;
}