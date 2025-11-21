// Q 2. Password Length Checker

#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    int length, up = 0, low = 0, digit = 0, special = 0;
    char specialchars[] = "@#$%&*";

    printf("Enter password: ");
    scanf("%s", password);

    length = strlen(password);
    if (length < 8) {
        printf("Weak password\n");
        return 0;
    }

    for (int i = 0; i < length; i++) {
        if (password[i] >= 'A' && password[i] <= 'Z') {
            up = 1;
        } else if (password[i] >= 'a' && password[i] <= 'z') {
            low = 1;
        } else if (password[i] >= '0' && password[i] <= '9') {
            digit = 1;
        } else {
            for (int j = 0; j < 6; j++) {
                if (password[i] == specialchars[j]) {
                    special = 1;
                    break;
                }
            }
        }
    }

    if (up && low && digit && special) {
        printf("Strong password\n");
    } else {
        printf("Weak password\n");
    }

    return 0;
}