// write a program that repeatedly divides the number by 2 until it becomes 1, checking if the remainder is ever 0.

// # include <stdio.h>
// int main () {
//     int n;
//     scanf("%d", &n);
//     while (n % 2 == 0) {
//         n = n / 2;
//     }
//     if (n == 1) {
//         printf("1\n");
//     } else {
//         printf("0");
//     }    
// }

// To generate a sequence of numbers where each number is the sum of preceding ones. The first two numbers of the series will be provided by user and the sequuence will continue from there. Using for loop

// # include <stdio.h>
// int main () {
//     int n, a, b, temp;
//     scanf("%d %d", &n);
//     printf("%d %d ", a, b);
//     for (int i = 0; i < n; i++) {
//         temp = a + b;
//         printf("%d", temp);
//         a = b;
//         b = temp;
//         printf("%d %d", a,b);
//         }
// }

// A program that takes a one-dimensional array of integers, replaces all even elementr with 0, and all odd elements with 1.

// #include <stdio.h>

// int main() {
//     int arr[] = {10, 21, 32, 54, 43};
//     int arr_size = sizeof(arr) / sizeof(arr[0]);

//     for (int i = 0; i < arr_size; i++) { 
//         if (arr[i] % 2 == 0) {
//             arr[i] = 0;
//         } else {
//             arr[i] = 1;
//         }
//     }\
//     for (int i = 0; i < arr_size; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     return 0;
// }