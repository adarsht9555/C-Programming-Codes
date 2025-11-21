// <>#include <stdio.h>

// int main() {
//     int count = 0;
//     char input[100];

//     printf("Enter values :");

//     while (1) {
//         printf("Input: ");
//         scanf("%s", input);
//         if (input[0] == 'q' && input[1] == '\0') {
//             break;
//         }

//         count++;
//     }

//     printf("%d", count);
//     return 0;
// }
#include <stdio.h>

int main() {
    int n, a , b, c;
    scanf("%d", &n);
    scanf("%d %d", &a, &b);
    printf("%d, %d", a, b);

    for (int i = 3; i <= n; ++i) {
        c = a + b;
        printf(", %d", c);
        a = b;
        b = c;
    }
}