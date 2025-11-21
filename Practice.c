// Print number from 1 to 10

// # include <stdio.h>
// int main () {
//     for (int i = 1; i <= 10; i++){
//         printf("%d \n", i);
//     }
// }


// Print number from 1 to N.

// # include <stdio.h>
// int main() {
//     int N;
//     scanf("%d", &N);
//     for ( int i = 1; i <= N; i ++){
//         printf("%d " , i);
//     }
// }

// Print number from A to B.


// # include <stdio.h>
// int main() {
//     int A;
//     scanf("%d", &A);
//     int B;
//     scanf("%d", &B);
//     for (int i = A; i <= B; i++){
//         printf("%d ", i);
//     }
// }


// Print even number from A to B.

// # include <stdio.h>
// int main() {
//     int A;
//     scanf("%d", &A);
//     int B;
//     scanf("%d", &B);
//     for (int i = A; i <= B; i++){
//         if (i % 2 == 0){
//         printf("%d ", i);
//         }
//     }
// }


// Print the sum of number from A to B.

// # include <stdio.h>
// int main() {
//     int A;
//     scanf("%d", &A);
//     int B;
//     scanf("%d", &B);
//     int sum = 0;
//     for (int i = A; i <= B; i++){
//         sum = sum + i;
//     }
//     printf("%d", sum);
// }


// Print sum of even number from A to B.


// # include <stdio.h>
// int main () {
//     int A, B, sum = 0;
//     scanf("%d %d", &A, &B);
//     for (int i = A; i <= B; i++){
//         if (i % 2 == 0){
//             sum = sum + i;
//         }
//     }
//     printf("%d", sum);
// }


// Print number in reverse order from B to A.

// # include <stdio.h>
// int main () {
//     int B, A;
//     scanf("%d %d", &B, &A);
//     for (int i = B; i >= A; i--){
//         printf("%d ", i);
//     }
// }


// Print even number in reverse order from B to A.

// # include <stdio.h>
// int main(){
//     int A, B;
//     scanf("%d %d",&B, &A);
//     for (int i =  B; i >= A; i--){
//         if (i % 2 == 0){
//             printf("%d ", i);
//         }
//     }
// }


// Print sum of even number and multiplication of odd numbers from A to B.


// # include <stdio.h>
// int main () {
//     int A, B;
//     scanf("%d %d" , &A, &B);
//     int sum = 0;
//     int multiplication = 1;
//     for (int i = A; i <= B; i++) {
//         if (i % 2 == 0) {
//             sum = sum + i;
//         } else{
//             multiplication = multiplication * i;
//         }
//     }
//     printf("sum = %d and multiplication = %d", sum, multiplication);
// }


// Write a program to check if the number is a prime number.


// # include <stdio.h>
// int main(){
//     int N;
//     scanf("%d", &N);
//     int counter = 0;
//     for (int i = 1; i <= N; i++) {
//         if ( N % i == 0){
//             counter = counter + 1;
//         }
//     }
//     if (counter > 2){
//         printf("Is prime number");
//     } else {
//         printf("Is not Prime number");
//     }
// }



//Write a program to print the series of number in form of 3i + 2 where i belongs from 1 to n,


// # include <stdio.h>
// int main () {
//     int n;
//     scanf("%d", &n);