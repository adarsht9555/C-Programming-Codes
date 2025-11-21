#include <stdio.h>
int main() {
    int arr[] = {2, 4, 6, 8, 10};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    int index, new_value;
    scanf("%d %d", &index, &new_value);
    arr[index] = new_value;

    for (int i = 0; i < arr_size; i++){
        printf("%d ", arr[i]);
    }
}