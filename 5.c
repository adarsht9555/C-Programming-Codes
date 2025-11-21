// Q 5. Count word occurence

#include <stdio.h>
#include <string.h>

int main() {
    char sentence[256];
    char word[50];
    char temp[50];
    int count = 0;

    printf("Enter a sentence: ");
    scanf("%[^\n]", sentence);

    printf("Enter a word to count: ");
    scanf("%s", word);
    int i = 0, j = 0;

    while (1) {
        j = 0;

        while (sentence[i] != ' ' && sentence[i] != '\0') {
            temp[j] = sentence[i];
            i++;
            j++;
        }
        temp[j] = '\0';

        if (strcmp(temp, word) == 0) {
            count++;
        }

        if (sentence[i] == '\0') {
            break;
        }

        i++;
    }

    printf("%s (%d times)\n", word, count);

    return 0;
}