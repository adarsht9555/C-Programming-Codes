#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n, m;
    scanf("%d", &n);
    scanf("%d", &m);
     for (int i = m; i >= 1; i--) {  
        printf("%d", n * i);  
        if (i > 1) {  
            printf(" ");  
        }  
    }
    return 0;
}