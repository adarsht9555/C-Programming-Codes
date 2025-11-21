#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n, reversed = 0; 
    scanf("%d", &n);  
    while (n > 0) {  
        int digit = n % 10;  
        reversed = reversed * 10 + digit;  
        n /= 10;  
    }   
    printf("%d", reversed);  
    return 0;
    return 0;
}