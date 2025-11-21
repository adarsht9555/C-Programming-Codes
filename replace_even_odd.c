#include <stdio.h>

int main() {
    int arr[] = {2, 3, 4, 5, 6}; // Sample array
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < arr_size; i++) {
        if (arr[i] % 2 == 0) {
            arr[i] = 0; // Replace even with 0
        } else {
            arr[i] = 1; // Replace odd with 1
        }
    }

    // Print the modified array
    for (int i = 0; i < arr_size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
