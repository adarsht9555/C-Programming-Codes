#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    long int N;
    scanf("%ld", &N);
    for (int i = 2; i <= N; i += 2) {  
    printf("%d", i);  
    if (i + 2 <= N) {  
        printf(" ");  
    }  
}  
    return 0;
}