// convert string into int like atoi.

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int main () {
    char str[100];
    int num;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    num = atoi(str);
    printf("The number is: %d\n", num);
}