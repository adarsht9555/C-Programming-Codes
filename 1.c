// Q 1.  User name generator

#include <stdio.h>
#include <string.h>

int main() {
    char firstname[50], lastname[50];
    int birthyear;
    char username[100];

    printf("Enter full name: ");
    scanf("%s %s", firstname, lastname);
    printf("Enter birth year: ");
    scanf("%d", &birthyear);

    username[0] = firstname[0] >= 'A' && firstname[0] <= 'Z' ? firstname[0] + 32 : firstname[0];

    for (int i = 0; lastname[i] != '\0'; i++) {
        username[i + 1] = lastname[i] >= 'A' && lastname[i] <= 'Z' ? lastname[i] + 32 : lastname[i];
    }

    int digits = birthyear % 100;
    username[strlen(lastname) + 1] = (digits / 10) + '0';
    username[strlen(lastname) + 2] = (digits % 10) + '0';
    username[strlen(lastname) + 3] = '\0';
    printf("%s\n", username);

    return 0;
}