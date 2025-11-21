#include <stdio.h>

int main() {
    int a, r, n;

    printf("Enter the first term of the GP: ");
    scanf("%d", &a);
    
    printf("Enter the common ratio: ");
    scanf("%d", &r);
    
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    printf("The GP series is: ");
    int currentTerm = a;
    for (int i = 0; i < n; i++) {
        printf("%d ", currentTerm);
        currentTerm *= r;
    }
}