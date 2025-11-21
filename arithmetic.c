// // // #include <stdio.h>

// // // int main() {
// // //     int a, diff, n;
// // //     printf("Enter the first term of the AP: ");
// // //     scanf("%d", &a);
    
// // //     printf("Enter the common difference: ");
// // //     scanf("%d", &diff);
    
// // //     printf("Enter the number of terms: ");
// // //     scanf("%d", &n);

// // //     printf("The AP series is: ");
// // //     for (int i = 0; i < n; i++) {
// // //         printf("%d ", a);
// // //         a += diff;
// // //     }
// // // }

// // #include<stdio.h>
// // int main() {
// //     int x, sum = 0; int p= 1;
// //     scanf("%d",&x);
// //     while(x>0){
// //         int d= x%10;
// //         sum=sum+d;
// //         p= p*d;
// //         x=x/10;
// //     }
// //     printf("%d",sum);
// //     printf("\n%d",p);
// // }


#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int x, sum = 0, p = 1;
    scanf("%d",&x);
    while(x>0){
        int d= x%10;
        sum=sum+d;
        p= p*d;
        x=x/10;
    }
    
    if (sum == p) {
        printf("Spy Number.");
    } 
    else {
        printf("Not Spy Number.");
    }
    return 0;
}