// Q 4. Anagram Checker

#include <stdio.h>
#include <string.h>

int main() {
    char w1[100], w2[100];
    int count[256] = {0};

    printf("Enter two words: ");
    scanf("%s %s", w1, w2);

    if (strlen(w1) != strlen(w2)) {
        printf("Not Anagrams\n");
        return 0;
    }

    for (int i = 0; w1[i] != '\0'; i++) {
        count[(char)w1[i]]++;
    }

    for (int i = 0; w2[i] != '\0'; i++) {
        count[(char)w2[i]]--;
    }

    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            printf("Not Anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");
    return 0;
}