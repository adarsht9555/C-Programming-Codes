#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);
    for(int i = 0; i < T; i++){
        int N;
        scanf("%d", &N);
        int sum = 0;
        for(int temp = N; temp > 0; temp /= 10){
            sum += temp % 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}