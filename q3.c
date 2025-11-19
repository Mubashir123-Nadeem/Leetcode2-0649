#include <stdio.h>

int removeDuplicates(int nums[], int size) {
    if (size == 0) return 0;
    int j = 1;
    for (int i = 1; i < size; i++) {
        if (nums[i] != nums[i - 1]) {
            nums[j++] = nums[i];
        }
    }
    return j;
}

int main() {
    int size, i;
    printf("Enter array size:\n");
    scanf("%d", &size);
    int nums[size];
    printf("Enter %d sorted elements:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, size);

    printf("Number of unique elements: %d\n", k);
    printf("Unique elements: ");
    for (i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    return 0;
}
