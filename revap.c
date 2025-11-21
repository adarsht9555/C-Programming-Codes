#include <stdio.h>

int main() {
    int a, diff, n;

    printf("Enter the first term of the AP: ");
    scanf("%d", &a);
    
    printf("Enter the common difference: ");
    scanf("%d", &diff);
    
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("The AP series in reverse order is: ");
    int apTerms[n]; 

    for (int i = 0; i < n; i++) {
        apTerms[i] = a + i * diff;
    }

    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", apTerms[i]);
    }
}