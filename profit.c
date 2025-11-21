#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

// int main() {
//     float CP, SP;
//     scanf("%f", &CP);
//     scanf("%f", &SP);
    
//     float result, percentage;
//     if(SP > CP){
//         result = SP - CP;
//         percentage = (result/CP) * 100;
//         printf("Profit\n");
//     }else if (SP < CP) {
//         result = CP - SP;
//         percentage = (result / CP) * 100;
//         printf("Loss\n");
//     } else {
//         printf("No Profit and No Loss\n");
//         printf("0.00%%\n");
    
//     return 0;
// }
//     printf("%.2f%%\n", percentage);
//     return 0;
// }


int main() {

    float a,b;
    scanf("%f",&a);
    scanf("%f",&b);
    if (a>b){
        printf("Loss\n");
        printf("%0.2f%%",((a-b)/a)*100);
    }
    else if (b>a){
        printf("Profit\n");
        printf("%0.2f%%",((b-a)/a)*100);
    }
    else if (a==b){
        printf("No Profit and No Loss.\n");
        printf("%0.2f%%",((b-a)/a)*100);
    }
    return 0;
}