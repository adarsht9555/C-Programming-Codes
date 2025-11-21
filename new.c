# include <stdio.h>
int main () {
    char string[] = "STrInG";
    for (int i = 0; string[i] != '\0'; i ++) {
        if (i % 2 != 0) {
            string[i] = string[i] + 32;
        }
    }
    printf("%s", string);
}