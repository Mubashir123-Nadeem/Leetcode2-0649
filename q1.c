#include <stdio.h>

void moveZeros(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] != 0) {
            arr[count++] = arr[i];
        }
    }
    while (count < size) {
        arr[count++] = 0;
    }
}

int main() {
    int size, i;
    printf("Enter array size:\n");
    scanf("%d", &size);
    int arr[size];
    for (i = 0; i < size; i++) {
        printf("Enter element [%d]:\n", i + 1);
        scanf("%d", &arr[i]);
    }

    moveZeros(arr, size);

    printf("Result: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
